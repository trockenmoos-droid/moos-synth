// Alle Werkspresets eines Plugins: gueltige Parameter und Werte, eindeutige Namen, Kategorien, hoerbar und nicht uebersteuert.
#include "TestUtil.h"
#include <tm/TmProcessor.h>
#ifdef PRESET_MOOS
 #include "../plugins/moos/Source/PluginProcessor.h"
#endif
juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter();

namespace
{
    struct Transport : juce::AudioPlayHead
    {
        double seconds = 0.0;
        juce::Optional<PositionInfo> getPosition() const override { PositionInfo i; i.setBpm (120.0); i.setIsPlaying (true); i.setPpqPosition (seconds * 2.0); return i; }
    };

    template <typename List>
    void checkList (juce::AudioProcessor& proc, const List& list)
    {
        juce::StringArray names, cats;
        for (auto& p : list)
        {
            const auto name = juce::String::fromUTF8 (p.name);
            if (names.contains (name)) tt::check (false, "Name doppelt: " + name);
            names.add (name);
            cats.addIfNotAlreadyThere (juce::String::fromUTF8 (p.category));
            if (juce::String (p.category).isEmpty()) tt::check (false, "ohne Kategorie: " + name);
            for (auto& [id, value] : p.values)
            {
                juce::RangedAudioParameter* r = nullptr;
                for (auto* q : proc.getParameters()) if (auto* a = dynamic_cast<juce::RangedAudioParameter*> (q)) if (a->getParameterID() == id) r = a;
                if (r == nullptr) { tt::check (false, name + ": unbekannter Parameter " + id); continue; }
                const auto& range = r->getNormalisableRange();
                if (value < range.start - 1.0e-4f || value > range.end + 1.0e-4f) tt::check (false, name + ": " + id + " ausserhalb des Bereichs");
            }
        }
        tt::check (names.size() >= 20 && cats.size() >= 4, juce::String (names.size()) + " Presets in " + juce::String (cats.size()) + " Kategorien");
    }
}

int main()
{
    juce::ScopedJuceInitialiser_GUI init;
    std::unique_ptr<juce::AudioProcessor> proc (createPluginFilter());
    Transport ph; proc->setPlayHead (&ph);
   #ifdef PRESET_MOOS
    checkList (*proc, MoosPresets::factory());
   #else
    checkList (*proc, dynamic_cast<tmk::Processor&> (*proc).getFactoryPresets());
   #endif

    constexpr double sr = 48000.0; constexpr int block = 512;
    const bool fx = proc->getBusCount (true) > 0;
    const auto input = tt::plucks (sr, 9.0, 6.0);
    for (int i = 0; i < proc->getNumPrograms(); ++i)
    {
        proc->setCurrentProgram (i);
        proc->setPlayConfigDetails (fx ? 2 : 0, 2, sr, block);
        proc->prepareToPlay (sr, block);
        const int blocks = (int) (9.0 * sr / block);
        juce::AudioBuffer<float> out (2, blocks * block), b (2, block);
        const auto t0 = juce::Time::getMillisecondCounterHiRes();
        for (int k = 0; k < blocks; ++k)
        {
            ph.seconds = k * block / sr;
            juce::MidiBuffer m; b.clear();
            if (fx) for (int c = 0; c < 2; ++c) b.copyFrom (c, 0, input, c, k * block, block);
            else for (int n : { 48, 55, 60, 64 })
            {
                if (k == 0) m.addEvent (juce::MidiMessage::noteOn (1, n, 0.8f), 0);
                if (k == 650) m.addEvent (juce::MidiMessage::noteOff (1, n), 0);
            }
            proc->processBlock (b, m);
            for (int c = 0; c < 2; ++c) out.copyFrom (c, k * block, b, c, 0, block);
        }
        const double cpu = (juce::Time::getMillisecondCounterHiRes() - t0) / 90.0;
        float loud = 0.0f; const int win = (int) (0.4 * sr);
        for (int s = 0; s + win < out.getNumSamples(); s += win / 4) loud = juce::jmax (loud, 0.5f * (out.getRMSLevel (0, s, win) + out.getRMSLevel (1, s, win)));
        const float peak = out.getMagnitude (0, out.getNumSamples()), db = juce::Decibels::gainToDecibels (loud);
        std::printf ("LVL|%s|%.1f|%.3f|%.1f\n", proc->getProgramName (i).toRawUTF8(), db, peak, cpu);
        if (! tt::finite (out) || db < -40.0f || peak > (fx ? 2.0f : 1.0f)) tt::check (false, proc->getProgramName (i) + juce::String::formatted (": Pegel %.1f dB, Spitze %.2f", db, peak));
    }
    std::printf ("failures=%d\n", tt::failures);
    return tt::failures;
}
