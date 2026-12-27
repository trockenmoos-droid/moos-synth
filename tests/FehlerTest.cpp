// Behobene Fehler, für alle Plugins gemeinsam: hängende Noten, Knacksen beim Drehen, DAW-Stopp, Pitchbend, Haltepedal.
// Geprüft wird nur, was das jeweilige Plugin hat (erkannt an seinen Parametern).
#include "TestUtil.h"
juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter();

namespace
{
    constexpr double sr = 48000.0;
    constexpr int block = 512;
    using Msg = juce::MidiMessage;
    using Events = std::vector<std::pair<double, Msg>>;

    struct Transport : juce::AudioPlayHead
    {
        bool playing = false; double seconds = 0.0;
        juce::Optional<PositionInfo> getPosition() const override
        {
            PositionInfo i; i.setBpm (120.0); i.setIsPlaying (playing); i.setPpqPosition (seconds * 2.0); return i;
        }
    };

    std::unique_ptr<juce::AudioProcessor> proc;
    Transport transport;

    juce::RangedAudioParameter* param (const juce::String& id)
    {
        for (auto* p : proc->getParameters())
            if (auto* r = dynamic_cast<juce::RangedAudioParameter*> (p)) if (r->getParameterID() == id) return r;
        return nullptr;
    }
    void set (const juce::String& id, float v) { if (auto* p = param (id)) p->setValueNotifyingHost (p->convertTo0to1 (v)); }

    juce::AudioBuffer<float> play (double secs, const Events& ev, std::function<void (double)> tick = {}, bool feed = true)
    {
        const bool fx = proc->getBusCount (true) > 0;
        proc->setPlayConfigDetails (fx ? 2 : 0, 2, sr, block);
        proc->prepareToPlay (sr, block);
        const int blocks = (int) std::ceil (secs * sr / block);
        juce::AudioBuffer<float> out (2, blocks * block), b (2, block);
        out.clear();
        for (int k = 0; k < blocks; ++k)
        {
            const int s = k * block;
            transport.seconds = s / sr;
            juce::MidiBuffer m;
            for (auto& e : ev) { const int t = (int) (e.first * sr); if (t >= s && t < s + block) m.addEvent (e.second, t - s); }
            if (tick) tick (s / sr);
            b.clear();
            if (fx && feed)
                for (int i = 0; i < block; ++i)
                {
                    const float v = 0.25f * (float) std::sin (juce::MathConstants<double>::twoPi * 110.0 * (s + i) / sr);
                    b.setSample (0, i, v); b.setSample (1, i, v);
                }
            proc->processBlock (b, m);
            for (int c = 0; c < 2; ++c) out.copyFrom (c, s, b, c, 0, block);
        }
        return out;
    }
    float level (const juce::AudioBuffer<float>& b, double from, double to) { return b.getRMSLevel (0, (int) (from * sr), (int) ((to - from) * sr)); }
    // Knackser = Sprünge in der dritten Differenz (ein Sinus hat dort fast nichts)
    float clicks (const juce::AudioBuffer<float>& b, double from, double to)
    {
        float m = 0.0f; auto* d = b.getReadPointer (0);
        for (int i = (int) (from * sr); i < (int) (to * sr); ++i) m = juce::jmax (m, std::abs (d[i + 1] - 3.0f * d[i] + 3.0f * d[i - 1] - d[i - 2]));
        return m;
    }
    // stärkste Frequenz zwischen lo und hi (Hz)
    double pitch (const juce::AudioBuffer<float>& b, double lo, double hi)
    {
        auto* d = b.getReadPointer (0); double best = lo, top = -1.0;
        for (double f = lo; f < hi; f *= 1.001)
        {
            const double w = juce::MathConstants<double>::twoPi * f / sr; double re = 0, im = 0;
            for (int i = 0; i < 40000; ++i) { const double x = d[i + 9600] * (0.5 - 0.5 * std::cos (juce::MathConstants<double>::twoPi * i / 40000.0)); re += x * std::cos (w * i); im += x * std::sin (w * i); }
            if (re * re + im * im > top) { top = re * re + im * im; best = f; }
        }
        return best;
    }
    // Schalter wird bei 1 s umgelegt, Taste bei 2 s losgelassen: danach muss Ruhe sein
    void noHang (int program, const juce::String& id, float on, const juce::String& what)
    {
        proc->setCurrentProgram (program);
        for (auto* q : { "reverbMix", "delayMix", "hall" }) set (q, 0.0f);
        set ("aR", 0.2f); set (id, 0.0f);
        auto o = play (9.0, { { 0.0, Msg::noteOn (1, 57, 0.8f) }, { 2.0, Msg::noteOff (1, 57) } }, [&] (double t) { if (t >= 1.0 && t < 1.02) set (id, on); });
        tt::check (level (o, 1.2, 1.9) > 0.001f, what + ": spielt nach dem Einschalten weiter");
        tt::check (level (o, 7.0, 9.0) < 0.001f, what + juce::String::formatted (": nichts haengt (%.5f)", level (o, 7.0, 9.0)));
    }
    void smooth (const juce::String& id, float limit)
    {
        proc->setCurrentProgram (0);
        if (id != "mix") set ("mix", 0.8f);
        for (auto* q : { "drift", "lfoPos", "lfoCut", "chorusMix", "klatsch" }) set (q, 0.0f);
        if (id == "reverbMix" || id == "delayMix" || id == "levelA") { set ("posA", 0.0f); set ("levelB", 0.0f); set ("uniVoices", 1.0f); }
        auto* p = param (id); const float v0 = p->getValue(), v1 = v0 > 0.5f ? 0.0f : 1.0f;
        auto o = play (4.5, { { 0.0, Msg::noteOn (1, 45, 0.8f) } }, [&] (double t) { if (t >= 2.5 && t < 4.0) p->setValueNotifyingHost (v0 + (v1 - v0) * (float) ((t - 2.5) / 1.5)); });
        tt::check (clicks (o, 2.55, 3.95) < limit, id + juce::String::formatted (": kein Knacksen beim Drehen (%.5f)", clicks (o, 2.55, 3.95)));
    }
}

int main()
{
    juce::ScopedJuceInitialiser_GUI init;
    const auto t0 = juce::Time::getMillisecondCounterHiRes();
    proc.reset (createPluginFilter());
    const double ms1 = juce::Time::getMillisecondCounterHiRes() - t0;
    std::printf ("%s\n", proc->getName().toRawUTF8());
    proc->setPlayHead (&transport);

    if (param ("arpOn") != nullptr)                                    // MOOS
    {
        noHang (0, "arpOn", 1.0f, "Arp waehrend Taste liegt");
        proc->setCurrentProgram (0); set ("arpOn", 1.0f); set ("reverbMix", 0.0f); set ("aR", 0.2f);
        auto o = play (5.0, { { 0.0, Msg::noteOn (1, 57, 0.8f) }, { 1.5, Msg::allNotesOff (1) } });
        tt::check (level (o, 0.5, 1.4) > 0.001f && level (o, 3.0, 5.0) < 0.001f, "Arp haelt bei All Notes Off an");
        // Arp aus, Taste liegt noch: Ton klingt weiter und endet mit der Taste
        proc->setCurrentProgram (0); set ("reverbMix", 0.0f); set ("aR", 0.2f); set ("arpOn", 1.0f);
        o = play (6.0, { { 0.0, Msg::noteOn (1, 57, 0.8f) }, { 3.0, Msg::noteOff (1, 57) } }, [] (double t) { if (t >= 1.0 && t < 1.02) set ("arpOn", 0.0f); });
        tt::check (level (o, 2.0, 2.9) > 0.001f && level (o, 4.5, 6.0) < 0.001f, "Arp ausschalten: Taste klingt weiter, endet beim Loslassen");
        for (auto* id : { "reverbMix", "delayMix", "levelA" }) smooth (id, 0.0002f);
    }
    if (param ("signal") != nullptr)  noHang (0, "signal", 1.0f, "Signal waehrend Taste liegt");
    if (param ("gelaeut") != nullptr) noHang (4, "gelaeut", 1.0f, "Gelaeut waehrend Orgeltaste liegt");
    if (param ("predelay") != nullptr) for (auto* id : { "size", "predelay", "width", "early" }) smooth (id, 0.002f);
    if (param ("zeit1") != nullptr)    for (auto* id : { "zeit1", "zeit3", "zeit5", "pan1", "pegel1" }) smooth (id, 0.002f);
    if (param ("klatscher") != nullptr)
    {
        proc->setCurrentProgram (7);                                    // Stampfen und Paschen
        transport.playing = false;
        auto o = play (5.0, {}, {}, false);
        tt::check (o.getMagnitude (0, o.getNumSamples()) < 1.0e-6f, "DAW gestoppt: kein Klatschen, kein Stampfen");
        o = play (5.0, {}, [] (double t) { transport.playing = t < 2.0; }, false);
        tt::check (level (o, 0.0, 0.15) > 0.001f, "DAW-Start: die Eins klingt");
        tt::check (level (o, 0.5, 2.0) > 0.001f && level (o, 4.0, 5.0) < 1.0e-4f, "DAW-Stopp: Klatschen hoert auf");
        transport.playing = false;
        proc->setPlayHead (nullptr);
        o = play (3.0, {}, {}, false);
        tt::check (level (o, 0.5, 3.0) > 0.001f, "ohne Transport (Standalone): laeuft frei");
        proc->setPlayHead (&transport);
    }
    if (param ("jodelsprung") != nullptr)
        for (int ins = 0; ins < 3; ++ins)
        {
            auto at = [&] (int wheel)
            {
                proc->setCurrentProgram (0); set ("instrument", (float) ins);
                for (auto* q : { "echo", "hall", "schwebung", "koerper" }) set (q, 0.0f);
                return pitch (play (1.5, { { 0.0, Msg::pitchWheel (1, wheel) }, { 0.001, Msg::noteOn (1, 69, 0.8f) } }), 370.0, 530.0);
            };
            const double up = 1200.0 * std::log2 (at (16383) / 440.0), mid = 1200.0 * std::log2 (at (8192) / 440.0), dn = 1200.0 * std::log2 (at (0) / 440.0);
            tt::check (std::abs (up - 200.0) < 12.0 && std::abs (mid) < 6.0 && std::abs (dn + 200.0) < 12.0,
                       juce::String::formatted ("Pitchbend Instrument %d: %+.0f / %+.0f / %+.0f Cent", ins, dn, mid, up));
            // Bewegung des Rads während der Ton klingt: kein Knacksen
            Events ev { { 0.0, Msg::noteOn (1, 57, 0.8f) } };
            for (int k = 0; k < 100; ++k) ev.push_back ({ 1.0 + k * 0.005, Msg::pitchWheel (1, 8192 + k * 80) });
            proc->setCurrentProgram (0); set ("instrument", (float) ins); set ("abklingen", 8.0f);
            auto o = play (2.0, ev); auto still = play (2.0, { ev.front() });
            tt::check (clicks (o, 1.0, 1.6) < juce::jmax (0.002f, 3.0f * clicks (still, 1.0, 1.6)), juce::String::formatted ("Pitchbend-Fahrt Instrument %d ohne Knacksen (%.5f, ruhig %.5f)", ins, clicks (o, 1.0, 1.6), clicks (still, 1.0, 1.6)));
        }
    if (param ("trocknen") != nullptr)                                  // TUSCHE
    {
        auto setup = [] { proc->setCurrentProgram (9); set ("release", 100.0f); set ("sustain", 1.0f); set ("raumgr", 0.0f); for (int c = 1; c <= 16; ++c) set ("c" + juce::String (c).paddedLeft ('0', 2) + "raum", 0.0f); };
        for (int mode : { 1, 2 })
        {
            auto held = [&] (bool pedal)
            {
                setup(); set ("modus", (float) mode);
                Events ev { { 0.0, Msg::noteOn (1, 60, 0.9f) }, { 1.0, Msg::noteOff (1, 60) } };
                if (pedal) { ev.push_back ({ 0.5, Msg::controllerEvent (1, 64, 127) }); ev.push_back ({ 3.0, Msg::controllerEvent (1, 64, 0) }); }
                return play (6.0, ev);
            };
            auto with = held (true), without = held (false);
            tt::check (level (with, 2.0, 2.9) > 0.001f && level (without, 2.0, 2.9) < 0.0005f && level (with, 5.0, 6.0) < 0.0005f,
                       juce::String::formatted ("Haltepedal Modus %d: haelt %.4f, ohne %.4f, danach %.5f", mode, level (with, 2.0, 2.9), level (without, 2.0, 2.9), level (with, 5.0, 6.0)));
        }
        setup();                                                         // gleiche Taste erneut bei gehaltenem Pedal: nichts bleibt haengen
        auto o = play (6.0, { { 0.0, Msg::noteOn (1, 60, 0.9f) }, { 0.2, Msg::controllerEvent (1, 64, 127) }, { 0.5, Msg::noteOff (1, 60) }, { 1.0, Msg::noteOn (1, 60, 0.9f) },
                              { 1.5, Msg::noteOff (1, 60) }, { 2.0, Msg::controllerEvent (1, 64, 0) } });
        tt::check (level (o, 5.0, 6.0) < 0.0005f, "Haltepedal, Taste wiederholt: nichts haengt");
        const juce::File wav = juce::File::getSpecialLocation (juce::File::tempDirectory).getChildFile ("fehlertest_sinus.wav");
        juce::ignoreUnused (wav);
        auto bent = [&] (int wheel)
        {
            proc->setCurrentProgram (12); set ("quelle", 1.0f); set ("modus", 0.0f); set ("raumgr", 0.0f);
            for (auto* q : { "c01chaos", "c01raum", "c01ton", "wandern" }) set (q, 0.0f);
            return pitch (play (1.5, { { 0.0, Msg::pitchWheel (1, wheel) }, { 0.001, Msg::noteOn (1, 60, 0.9f) } }), 440.0, 620.0);
        };
        const double up = 1200.0 * std::log2 (bent (16383) / bent (8192));
        tt::check (std::abs (up - 200.0) < 25.0, juce::String::formatted ("Pitchbend: %+.0f Cent", up));
        const auto t1 = juce::Time::getMillisecondCounterHiRes();
        std::unique_ptr<juce::AudioProcessor> second (createPluginFilter());
        std::printf ("      Ladezeit: erste Instanz %.0f ms, zweite %.0f ms\n", ms1, juce::Time::getMillisecondCounterHiRes() - t1);
    }
    proc.reset();
    std::printf ("failures=%d\n", tt::failures);
    return tt::failures;
}
