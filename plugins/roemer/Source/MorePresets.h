#pragma once

// Weitere Werkspresets, nach Kategorien. Angefuegt hinter den ersten Presets, damit deren Nummern gleich bleiben.
// firstCategories: Kategorien der urspruenglichen Presets, in ihrer Reihenfolge.
static const char* const firstCategories[] = { "Wasserorgel", "Cornu & Horn", "Wasserorgel", "Wasserorgel", "Orgel & Horn", "Fl\xc3\xa4" "chen", "Signale im Takt", "Signale im Takt", "Cornu & Horn" };

static std::vector<tmk::Preset> morePresets()
{
    return {
        { "Kleine Hausorgel", { { "hydraulis", 0.8f }, { "wasserdruck", 0.1f }, { "blubbern", 0 }, { "luft", 0.1f }, { "reihen", 0.2f }, { "hell", 0.35f }, { "attack", 0.02f }, { "release", 0.12f }, { "raum", 0 }, { "hall", 0.15f } }, "Wasserorgel" },
        { "Festspiele", { { "hydraulis", 1 }, { "wasserdruck", 0.25f }, { "blubbern", 0.05f }, { "reihen", 1 }, { "hell", 0.7f }, { "attack", 0.03f }, { "release", 0.25f }, { "raum", 2 }, { "hall", 0.55f }, { "volume", -7.7f } }, "Wasserorgel" },
        { "Undichte Pfeifen", { { "hydraulis", 0.75f }, { "wasserdruck", 0.7f }, { "luft", 1 }, { "blubbern", 0.4f }, { "reihen", 0.3f }, { "hell", 0.3f }, { "raum", 1 }, { "hall", 0.4f } }, "Wasserorgel" },
        { "Thermenmusik", { { "hydraulis", 0.7f }, { "wasserdruck", 0.35f }, { "blubbern", 0.55f }, { "luft", 0.35f }, { "reihen", 0.4f }, { "attack", 0.2f }, { "release", 1 }, { "raum", 1 }, { "hall", 0.65f } }, "Wasserorgel" },
        { "Tuba der Wache", { { "hydraulis", 0 }, { "cornu", 1 }, { "hell", 0.55f }, { "anblasen", 0.35f }, { "attack", 0.03f }, { "release", 0.2f }, { "raum", 0 }, { "hall", 0.2f }, { "volume", -9.8f } }, "Cornu & Horn" },
        { "Triumphzug", { { "hydraulis", 0.15f }, { "cornu", 1 }, { "hell", 0.95f }, { "anblasen", 0.7f }, { "attack", 0.02f }, { "release", 0.35f }, { "raum", 2 }, { "hall", 0.55f }, { "volume", -8.8f } }, "Cornu & Horn" },
        { "Fernes Lager", { { "hydraulis", 0 }, { "cornu", 0.9f }, { "hell", 0.12f }, { "anblasen", 0.3f }, { "attack", 0.25f }, { "release", 1.2f }, { "raum", 2 }, { "hall", 0.95f } }, "Cornu & Horn" },
        { "Senat", { { "hydraulis", 0.7f }, { "cornu", 0.35f }, { "hell", 0.3f }, { "reihen", 0.7f }, { "luft", 0.15f }, { "blubbern", 0.05f }, { "attack", 0.1f }, { "release", 0.6f }, { "raum", 0 }, { "hall", 0.35f } }, "Orgel & Horn" },
        { "Gladiatoren-Einzug", { { "hydraulis", 0.8f }, { "cornu", 0.8f }, { "hell", 0.8f }, { "reihen", 1 }, { "anblasen", 0.5f }, { "wasserdruck", 0.5f }, { "attack", 0.02f }, { "release", 0.3f }, { "raum", 2 }, { "hall", 0.5f }, { "volume", -9.5f } }, "Orgel & Horn" },
        { "Opferfeier", { { "hydraulis", 0.55f }, { "cornu", 0.45f }, { "hell", 0.2f }, { "luft", 0.4f }, { "reihen", 0.3f }, { "attack", 0.7f }, { "release", 2 }, { "raum", 1 }, { "hall", 0.6f } }, "Orgel & Horn" },
        { "Wecksignal", { { "hydraulis", 0 }, { "cornu", 1 }, { "hell", 0.6f }, { "signal", 1 }, { "signalTakt", 1 }, { "attack", 0.01f }, { "release", 0.15f }, { "raum", 0 }, { "hall", 0.3f } }, "Signale im Takt" },
        { "Marsch in Triolen", { { "hydraulis", 0.2f }, { "cornu", 0.9f }, { "hell", 0.65f }, { "signal", 2 }, { "signalTakt", 2 }, { "attack", 0.01f }, { "release", 0.12f }, { "raum", 2 }, { "hall", 0.4f }, { "volume", -3.7f } }, "Signale im Takt" },
        { "Zufallsorakel", { { "hydraulis", 0.8f }, { "cornu", 0.1f }, { "reihen", 0.2f }, { "signal", 3 }, { "signalTakt", 3 }, { "blubbern", 0.3f }, { "attack", 0.005f }, { "release", 0.2f }, { "raum", 1 }, { "hall", 0.5f }, { "volume", -2.8f } }, "Signale im Takt" },
        { "Langsame Rufe", { { "hydraulis", 0.1f }, { "cornu", 0.8f }, { "hell", 0.3f }, { "signal", 3 }, { "signalTakt", 0 }, { "attack", 0.15f }, { "release", 0.9f }, { "raum", 2 }, { "hall", 0.8f }, { "volume", -2.8f } }, "Signale im Takt" },
        { "Dampf im Caldarium", { { "hydraulis", 0.5f }, { "luft", 0.9f }, { "blubbern", 0.6f }, { "wasserdruck", 0.6f }, { "reihen", 0 }, { "hell", 0.2f }, { "attack", 1.8f }, { "release", 3.5f }, { "raum", 1 }, { "hall", 0.8f }, { "volume", -3.6f } }, "Fl\xc3\xa4" "chen" },
        { "S\xc3\xa4ulenhalle", { { "hydraulis", 0.75f }, { "reihen", 0.6f }, { "luft", 0.2f }, { "blubbern", 0 }, { "wasserdruck", 0.25f }, { "hell", 0.4f }, { "attack", 0.9f }, { "release", 2.8f }, { "raum", 2 }, { "hall", 0.65f }, { "volume", -4.1f } }, "Fl\xc3\xa4" "chen" },
        { "Abend \xc3\xbc" "ber Juvavum", { { "hydraulis", 0.45f }, { "cornu", 0.4f }, { "hell", 0.15f }, { "luft", 0.5f }, { "reihen", 0.1f }, { "blubbern", 0.1f }, { "attack", 2.4f }, { "release", 4.5f }, { "raum", 2 }, { "hall", 0.85f } }, "Fl\xc3\xa4" "chen" },
        { "Pfeifenstakkato", { { "hydraulis", 1 }, { "reihen", 0.5f }, { "hell", 0.5f }, { "luft", 0.1f }, { "blubbern", 0 }, { "wasserdruck", 0.1f }, { "attack", 0.005f }, { "release", 0.06f }, { "raum", 0 }, { "hall", 0.12f } }, "Kurz & Rhythmisch" },
        { "Orgelbass", { { "hydraulis", 0.9f }, { "cornu", 0.2f }, { "reihen", 0 }, { "hell", 0.2f }, { "luft", 0 }, { "blubbern", 0 }, { "wasserdruck", 0.15f }, { "attack", 0.005f }, { "release", 0.1f }, { "raum", 0 }, { "hall", 0.05f } }, "Kurz & Rhythmisch" },
        { "Tropfende Leitung", { { "hydraulis", 0.5f }, { "blubbern", 1 }, { "luft", 0.6f }, { "wasserdruck", 1 }, { "reihen", 0 }, { "attack", 0.005f }, { "release", 0.15f }, { "raum", 1 }, { "hall", 0.55f } }, "Kurz & Rhythmisch" },
    };
}
