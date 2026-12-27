#pragma once

// Weitere Werkspresets, nach Kategorien. Angefuegt hinter den ersten Presets, damit deren Nummern gleich bleiben.
// firstCategories: Kategorien der urspruenglichen Presets, in ihrer Reihenfolge.
static const char* const firstCategories[] = { "Paschen", "Paschen", "Wirtshaus", "Gate", "Gate", "Gate & Klatschen", "Paschen", "Stampfen", "Stampfen", "Wirtshaus" };

static std::vector<tmk::Preset> morePresets()
{
    const char* allOn = "xxxxxxxxxxxxxxxx";
    return {
        { "Gegenpasch", with (pattern (allOn, ".x.x.x.x.x.x...."), { { "klatscher", 2 }, { "mensch", 0.3f } }), "Paschen" },
        { "Steirer mit Auftakt", with (pattern (allOn, "x..xx.x.xx.x...."), { { "klatscher", 3 }, { "swing", 0.12f } }), "Paschen" },
        { "Schneller Dreier", with (pattern (allOn, "x.xx.xx.xx.x...."), { { "rate", 2 }, { "klatscher", 3 }, { "swing", 0.05f } }), "Paschen" },
        { "Zwei gegen Drei", with (pattern (allOn, "x..x..x..x......"), { { "klatscher", 4 }, { "mensch", 0.25f }, { "raum", 0.35f } }), "Paschen" },
        { "Sperrstunde", with (pattern (allOn, "x.x.xxx.x.x....."), { { "klatscher", 6 }, { "mensch", 1 }, { "raum", 0.7f }, { "schmuggel", 0.3f }, { "swing", 0.18f } }), "Wirtshaus" },
        { "Hinterzimmer", with (pattern (allOn, "x...x...x......."), { { "klatscher", 3 }, { "mensch", 0.6f }, { "raum", 0.9f }, { "ton", 0.25f }, { "klatsch", 0.5f } }), "Wirtshaus" },
        { "Volksfest", with (pattern (allOn, "x.x.x.x.x.x.x.x."), { { "laenge", 16 }, { "klatscher", 6 }, { "mensch", 0.8f }, { "raum", 0.5f }, { "stampfen", 0.5f }, { "stampfmuster", 0 } }), "Wirtshaus" },
        { "Schuhplattler", with (pattern (allOn, "x.xxx.xxx.xx...."), { { "stampfen", 0.9f }, { "stampfmuster", 2 }, { "klatscher", 3 }, { "mensch", 0.3f }, { "raum", 0.3f } }), "Stampfen" },
        { "Vier am Boden", with (pattern (allOn, "....x.......x..."), { { "rate", 2 }, { "laenge", 16 }, { "swing", 0 }, { "stampfen", 1 }, { "stampfmuster", 0 }, { "klatscher", 4 }, { "mensch", 0.15f }, { "raum", 0.2f } }), "Stampfen" },
        { "Stiefel und H\xc3\xa4nde", with (pattern (allOn, "x..x..x...x.x..."), { { "rate", 2 }, { "laenge", 16 }, { "swing", 0 }, { "stampfen", 0.8f }, { "stampfmuster", 3 }, { "klatscher", 2 }, { "mensch", 0.2f }, { "raum", 0.25f } }), "Stampfen" },
        { "Clap auf 2 und 4", with (pattern (allOn, "....x.......x..."), { { "rate", 2 }, { "laenge", 16 }, { "swing", 0 }, { "klatscher", 4 }, { "mensch", 0.15f }, { "raum", 0.2f } }), "Drums & Backbeat" },
        { "House mit Vorschlag", with (pattern (allOn, "....x..x....x..."), { { "rate", 2 }, { "laenge", 16 }, { "swing", 0.08f }, { "klatscher", 3 }, { "mensch", 0.2f }, { "raum", 0.25f } }), "Drums & Backbeat" },
        { "Clave-Runde", with (pattern (allOn, "x..x..x...x.x..."), { { "rate", 2 }, { "laenge", 16 }, { "swing", 0 }, { "klatscher", 2 }, { "mensch", 0.2f }, { "ton", 0.7f }, { "raum", 0.15f } }), "Drums & Backbeat" },
        { "Gebrochener Sechzehner", with (pattern (allOn, "..x..x....x..x.x"), { { "rate", 2 }, { "laenge", 16 }, { "swing", 0.1f }, { "klatscher", 2 }, { "schmuggel", 0.2f }, { "mensch", 0.25f }, { "raum", 0.2f } }), "Drums & Backbeat" },
        { "Sanftes Pumpen", with (pattern ("..xx..xx..xx..xx", "................"), { { "rate", 2 }, { "laenge", 16 }, { "swing", 0 }, { "tiefe", 0.6f }, { "klatsch", 0 }, { "glaetten", 35 } }), "Gate" },
        { "Achtel-Tor", with (pattern ("x.x.x.x.x.x.x.x.", "................"), { { "rate", 2 }, { "laenge", 16 }, { "swing", 0 }, { "tiefe", 1 }, { "klatsch", 0 }, { "glaetten", 4 } }), "Gate" },
        { "Zerhacker 1/32", with (pattern ("xx.xx.x.xxx.x.x.", "................"), { { "rate", 4 }, { "laenge", 16 }, { "swing", 0 }, { "tiefe", 1 }, { "klatsch", 0 }, { "glaetten", 1.5f } }), "Gate" },
        { "Siebener-Tor", with (pattern ("xx.x.xx.........", "................"), { { "rate", 2 }, { "laenge", 7 }, { "swing", 0 }, { "tiefe", 0.9f }, { "klatsch", 0 }, { "glaetten", 5 } }), "Gate" },
        { "Triolen-Tremolo", with (pattern ("x.x.x.x.x.x.....", "................"), { { "rate", 3 }, { "laenge", 12 }, { "swing", 0 }, { "tiefe", 0.75f }, { "klatsch", 0 }, { "glaetten", 12 } }), "Gate" },
        { "Nachtwache", with (pattern ("x.xx.xx.x.xx.xx.", "....x.......x..."), { { "rate", 2 }, { "laenge", 16 }, { "swing", 0 }, { "tiefe", 0.8f }, { "klatscher", 3 }, { "glaetten", 5 }, { "raum", 0.4f } }), "Gate & Klatschen" },
        { "Grenzgang", with (pattern ("xx.x.xx.xx.x.xx.", "..x...x...x..x.."), { { "rate", 2 }, { "laenge", 16 }, { "swing", 0.06f }, { "tiefe", 0.65f }, { "schmuggel", 0.35f }, { "klatscher", 2 }, { "raum", 0.3f } }), "Gate & Klatschen" },
    };
}
