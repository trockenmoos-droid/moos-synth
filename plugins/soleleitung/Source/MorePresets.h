#pragma once

// Weitere Werkspresets, nach Kategorien. Angefuegt hinter den ersten Presets, damit deren Nummern gleich bleiben.
// firstCategories: Kategorien der urspruenglichen Presets, in ihrer Reihenfolge.
static const char* const firstCategories[] = { "Im Takt", "Rhythmisch", "Dub & R\xc3\xbc" "ckkopplung", "Kurz & Slapback", "Im Takt", "Rhythmisch", "Dub & R\xc3\xbc" "ckkopplung", "Im Takt", "Gef\xc3\xa4lle (Tonh\xc3\xb6he)", "Gef\xc3\xa4lle (Tonh\xc3\xb6he)", "Gesang & Instrumente" };

static std::vector<tmk::Preset> morePresets()
{
    return {
        { "Viertel schlicht", { { "division", 5 }, { "feedback", 0.3f }, { "rohr", 0.1f }, { "salz", 0.05f }, { "stroemung", 0.05f }, { "ton", 8000 }, { "mix", 0.28f } }, "Im Takt" },
        { "Achtel dicht", { { "division", 2 }, { "feedback", 0.4f }, { "breite", 0.7f }, { "ton", 6500 }, { "mix", 0.3f } }, "Im Takt" },
        { "Halbe mit Abstand", { { "division", 7 }, { "feedback", 0.35f }, { "breite", 0.8f }, { "duck", 0.35f }, { "ton", 5000 }, { "mix", 0.32f } }, "Im Takt" },
        { "Weite Ganze", { { "division", 8 }, { "feedback", 0.45f }, { "breite", 1 }, { "stroemung", 0.3f }, { "ton", 4500 }, { "lowcut", 200 }, { "mix", 0.35f } }, "Im Takt" },
        { "Punktierte Achtel", { { "division", 3 }, { "feedback", 0.42f }, { "breite", 0.5f }, { "rohr", 0.1f }, { "salz", 0.08f }, { "stroemung", 0.1f }, { "ton", 7000 }, { "mix", 0.32f } }, "Rhythmisch" },
        { "Triolenlauf", { { "division", 1 }, { "feedback", 0.5f }, { "breite", 0.9f }, { "stations", 3 }, { "ton", 6000 }, { "lowcut", 200 }, { "mix", 0.3f } }, "Rhythmisch" },
        { "Sechzehntel-Rinnsal", { { "division", 0 }, { "feedback", 0.55f }, { "stations", 2 }, { "breite", 1 }, { "rohr", 0.25f }, { "ton", 7500 }, { "lowcut", 300 }, { "mix", 0.28f } }, "Rhythmisch" },
        { "Pumpwerk", { { "division", 4 }, { "feedback", 0.55f }, { "stations", 4 }, { "salz", 0.35f }, { "rohr", 0.4f }, { "duck", 0.5f }, { "breite", 0.8f }, { "mix", 0.35f } }, "Rhythmisch" },
        { "Blechrohr", { { "sync", 0 }, { "time", 28 }, { "feedback", 0.6f }, { "rohr", 0.9f }, { "rohrTon", 1800 }, { "stroemung", 0 }, { "breite", 0.4f }, { "mix", 0.35f } }, "Kurz & Slapback" },
        { "Doppler f\xc3\xbcr Stimmen", { { "sync", 0 }, { "time", 38 }, { "feedback", 0.15f }, { "rohr", 0 }, { "salz", 0 }, { "stroemung", 0.35f }, { "ton", 12000 }, { "breite", 1 }, { "mix", 0.35f } }, "Kurz & Slapback" },
        { "Gitarren-Slap", { { "sync", 0 }, { "time", 130 }, { "feedback", 0.18f }, { "rohr", 0.2f }, { "salz", 0.25f }, { "ton", 4200 }, { "breite", 0.3f }, { "mix", 0.32f } }, "Kurz & Slapback" },
        { "Metallene Muffe", { { "sync", 0 }, { "time", 9 }, { "feedback", 0.82f }, { "rohr", 0.7f }, { "rohrTon", 2600 }, { "salz", 0.15f }, { "ton", 9000 }, { "breite", 0.6f }, { "mix", 0.4f } }, "Kurz & Slapback" },
        { "Dub-Viertel dunkel", { { "division", 5 }, { "feedback", 0.85f }, { "salz", 0.5f }, { "rohr", 0.35f }, { "rohrTon", 500 }, { "ton", 1800 }, { "lowcut", 180 }, { "breite", 0.7f }, { "mix", 0.38f } }, "Dub & R\xc3\xbc" "ckkopplung" },
        { "Offbeat-Akkord", { { "division", 3 }, { "feedback", 0.75f }, { "salz", 0.3f }, { "rohr", 0.3f }, { "rohrTon", 950 }, { "ton", 3200 }, { "lowcut", 300 }, { "breite", 1 }, { "duck", 0.3f }, { "mix", 0.35f } }, "Dub & R\xc3\xbc" "ckkopplung" },
        { "Druck im Rohr", { { "division", 2 }, { "feedback", 1.02f }, { "salz", 0.8f }, { "rohr", 0.7f }, { "rohrTon", 650 }, { "ton", 2400 }, { "lowcut", 250 }, { "stroemung", 0.2f }, { "mix", 0.33f } }, "Dub & R\xc3\xbc" "ckkopplung" },
        { "Rostiger Kessel", { { "division", 6 }, { "feedback", 0.9f }, { "salz", 0.95f }, { "rohr", 0.6f }, { "rohrTon", 380 }, { "ton", 2000 }, { "stroemung", 0.5f }, { "lowcut", 150 }, { "mix", 0.35f } }, "Dub & R\xc3\xbc" "ckkopplung" },
        { "Oktavtreppe", { { "gefaelle", 12 }, { "division", 2 }, { "feedback", 0.5f }, { "breite", 0.9f }, { "ton", 8000 }, { "lowcut", 300 }, { "salz", 0.1f }, { "mix", 0.3f } }, "Gef\xc3\xa4lle (Tonh\xc3\xb6he)" },
        { "In die Tiefe", { { "gefaelle", -12 }, { "division", 5 }, { "feedback", 0.55f }, { "ton", 3500 }, { "salz", 0.3f }, { "lowcut", 60 }, { "breite", 0.6f }, { "mix", 0.36f } }, "Gef\xc3\xa4lle (Tonh\xc3\xb6he)" },
        { "Quinten abw\xc3\xa4rts", { { "gefaelle", -7 }, { "division", 3 }, { "feedback", 0.62f }, { "ton", 5000 }, { "stroemung", 0.2f }, { "breite", 0.9f }, { "mix", 0.34f } }, "Gef\xc3\xa4lle (Tonh\xc3\xb6he)" },
        { "Halbtonrutsch", { { "gefaelle", -1 }, { "division", 0 }, { "feedback", 0.88f }, { "ton", 4500 }, { "salz", 0.2f }, { "breite", 0.7f }, { "mix", 0.35f } }, "Gef\xc3\xa4lle (Tonh\xc3\xb6he)" },
        { "Quartenleiter", { { "gefaelle", 5 }, { "division", 4 }, { "feedback", 0.58f }, { "stations", 2 }, { "ton", 7000 }, { "lowcut", 250 }, { "breite", 1 }, { "mix", 0.32f } }, "Gef\xc3\xa4lle (Tonh\xc3\xb6he)" },
        { "Stimme mit Platz", { { "division", 5 }, { "feedback", 0.35f }, { "duck", 0.8f }, { "rohr", 0.05f }, { "salz", 0.05f }, { "ton", 6000 }, { "lowcut", 280 }, { "breite", 0.8f }, { "mix", 0.32f } }, "Gesang & Instrumente" },
        { "Lead-Breite", { { "division", 3 }, { "feedback", 0.38f }, { "stations", 2 }, { "duck", 0.45f }, { "breite", 1 }, { "stroemung", 0.25f }, { "ton", 7000 }, { "lowcut", 200 }, { "mix", 0.33f } }, "Gesang & Instrumente" },
        { "Geiger im Stollen", { { "division", 7 }, { "feedback", 0.4f }, { "rohr", 0.35f }, { "rohrTon", 1100 }, { "stroemung", 0.3f }, { "duck", 0.4f }, { "ton", 4800 }, { "lowcut", 240 }, { "mix", 0.3f } }, "Gesang & Instrumente" },
        { "Tr\xc3\xbc" "be Str\xc3\xb6mung", { { "division", 6 }, { "feedback", 0.7f }, { "stroemung", 1 }, { "ton", 2600 }, { "rohr", 0.1f }, { "salz", 0.15f }, { "stations", 4 }, { "breite", 1 }, { "mix", 0.45f } }, "Verschwommen" },
        { "Alte Bandleitung", { { "division", 5 }, { "feedback", 0.6f }, { "stroemung", 0.65f }, { "salz", 0.45f }, { "ton", 3000 }, { "lowcut", 180 }, { "rohr", 0.15f }, { "mix", 0.36f } }, "Verschwommen" },
        { "Sickerwasser", { { "sync", 0 }, { "time", 170 }, { "feedback", 0.78f }, { "stations", 4 }, { "stroemung", 0.7f }, { "ton", 4000 }, { "lowcut", 350 }, { "breite", 1 }, { "mix", 0.4f } }, "Verschwommen" },
    };
}
