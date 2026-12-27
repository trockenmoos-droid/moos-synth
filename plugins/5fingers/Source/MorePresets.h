#pragma once

// Weitere Werkspresets, nach Kategorien. Angefuegt hinter den ersten Presets, damit deren Nummern gleich bleiben.
// firstCategories: Kategorien der urspruenglichen Presets, in ihrer Reihenfolge.
static const char* const firstCategories[] = { "Klares Delay", "Wolken & Fl\xc3\xa4" "chen", "Kristallin", "Klares Delay", "R\xc3\xbc" "ckw\xc3\xa4rts & Seltsam", "Oktaven", "Rhythmus", "Wolken & Fl\xc3\xa4" "chen", "Wolken & Fl\xc3\xa4" "chen", "Klares Delay" };

static std::vector<tmk::Preset> morePresets()
{
    return {
        { "F\xc3\xbcnf Gleiche", { { "division", 4 }, { "pegel1", 0.6f }, { "pegel2", 0.6f }, { "pegel3", 0.6f }, { "pegel4", 0.6f }, { "pegel5", 0.6f }, { "feedback", 0.1f }, { "mix", 0.3f } }, "Klares Delay" },
        { "Verschwindende Hand", { { "division", 5 }, { "pegel1", 0.9f }, { "pegel2", 0.6f }, { "pegel3", 0.4f }, { "pegel4", 0.25f }, { "pegel5", 0.15f }, { "feedback", 0.2f }, { "ton", 6000 }, { "mix", 0.35f } }, "Klares Delay" },
        { "Dunkle Aussicht", { { "division", 4 }, { "ton", 2200 }, { "feedback", 0.55f }, { "breite", 0.9f }, { "mix", 0.38f } }, "Klares Delay" },
        { "Weiter F\xc3\xa4" "cher", { { "division", 3 }, { "pan1", -1 }, { "pan2", 1 }, { "pan3", -0.6f }, { "pan4", 0.6f }, { "pan5", 0 }, { "breite", 1 }, { "feedback", 0.35f }, { "mix", 0.33f } }, "Klares Delay" },
        { "Synkopen-Finger", { { "division", 5 }, { "zeit1", 0.1875f }, { "zeit2", 0.375f }, { "zeit3", 0.5625f }, { "zeit4", 0.75f }, { "zeit5", 0.9375f }, { "feedback", 0.2f }, { "mix", 0.36f } }, "Rhythmus" },
        { "Triolenhand", { { "division", 5 }, { "zeit1", 0.1667f }, { "zeit2", 0.3333f }, { "zeit3", 0.5f }, { "zeit4", 0.6667f }, { "zeit5", 0.8333f }, { "feedback", 0.25f }, { "mix", 0.34f } }, "Rhythmus" },
        { "Paschen im Echo", { { "division", 5 }, { "zeit1", 0.125f }, { "zeit2", 0.375f }, { "zeit3", 0.5f }, { "zeit4", 0.625f }, { "zeit5", 0.875f }, { "pegel1", 0.9f }, { "pegel2", 0.5f }, { "pegel3", 0.8f }, { "pegel4", 0.5f }, { "pegel5", 0.7f }, { "feedback", 0.15f }, { "ton", 7000 }, { "mix", 0.38f } }, "Rhythmus" },
        { "Stolpersteine", { { "division", 5 }, { "zeit1", 0.0625f }, { "zeit2", 0.1875f }, { "zeit3", 0.3125f }, { "zeit4", 0.6875f }, { "zeit5", 0.8125f }, { "pegel4", 0.7f }, { "feedback", 0.3f }, { "mix", 0.36f } }, "Rhythmus" },
        { "Galopp", { { "division", 3 }, { "zeit1", 0.25f }, { "zeit2", 0.375f }, { "zeit3", 0.5f }, { "zeit4", 0.75f }, { "zeit5", 0.875f }, { "pegel2", 0.4f }, { "pegel5", 0.7f }, { "feedback", 0.35f }, { "mix", 0.34f } }, "Rhythmus" },
        { "Hochnebel", { { "division", 6 }, { "korn1", 0.8f }, { "korn2", 0.8f }, { "korn3", 0.8f }, { "korn4", 0.8f }, { "korn5", 0.8f }, { "korngroesse", 350 }, { "dichte", 0.9f }, { "streuung", 0.7f }, { "feedback", 0.7f }, { "ton", 3500 }, { "mix", 0.5f } }, "Wolken & Fl\xc3\xa4" "chen" },
        { "Sanfte K\xc3\xb6rnung", { { "korn1", 0.3f }, { "korn2", 0.3f }, { "korn3", 0.3f }, { "korn4", 0.3f }, { "korn5", 0.3f }, { "korngroesse", 200 }, { "dichte", 0.7f }, { "streuung", 0.4f }, { "feedback", 0.4f }, { "ton", 7000 }, { "mix", 0.35f } }, "Wolken & Fl\xc3\xa4" "chen" },
        { "Wolke unter dir", { { "division", 6 }, { "korn3", 1 }, { "korn4", 1 }, { "korn5", 1 }, { "korngroesse", 280 }, { "dichte", 1 }, { "streuung", 1 }, { "feedback", 0.75f }, { "ton", 2500 }, { "breite", 1 }, { "mix", 0.45f } }, "Wolken & Fl\xc3\xa4" "chen" },
        { "Raureif", { { "korn1", 1 }, { "korn2", 1 }, { "korn3", 1 }, { "korn4", 1 }, { "korn5", 1 }, { "korngroesse", 15 }, { "dichte", 0.6f }, { "streuung", 1 }, { "ton", 16000 }, { "feedback", 0.3f }, { "mix", 0.4f } }, "Kristallin" },
        { "Splitterregen", { { "division", 2 }, { "korn1", 0.9f }, { "korn3", 0.9f }, { "korn5", 0.9f }, { "korngroesse", 35 }, { "dichte", 0.5f }, { "streuung", 0.6f }, { "tonhoehe", 7 }, { "feedback", 0.45f }, { "ton", 12000 }, { "mix", 0.38f } }, "Kristallin" },
        { "Eisfaden", { { "division", 4 }, { "korn4", 1 }, { "korn5", 1 }, { "korngroesse", 60 }, { "tonhoehe", 12 }, { "dichte", 0.4f }, { "streuung", 0.2f }, { "feedback", 0.65f }, { "ton", 10000 }, { "mix", 0.35f } }, "Kristallin" },
        { "Aufwind", { { "tonhoehe", 12 }, { "korn1", 0.2f }, { "korn2", 0.4f }, { "korn3", 0.6f }, { "korn4", 0.8f }, { "korn5", 1 }, { "korngroesse", 120 }, { "dichte", 0.7f }, { "feedback", 0.6f }, { "ton", 8000 }, { "mix", 0.38f } }, "Oktaven" },
        { "Quintenf\xc3\xa4" "cher", { { "tonhoehe", 7 }, { "korn2", 1 }, { "korn4", 1 }, { "korngroesse", 110 }, { "dichte", 0.65f }, { "streuung", 0.2f }, { "feedback", 0.4f }, { "mix", 0.36f } }, "Oktaven" },
        { "Fallwind", { { "tonhoehe", -5 }, { "korn1", 0.7f }, { "korn2", 0.7f }, { "korn3", 0.7f }, { "korn4", 0.7f }, { "korn5", 0.7f }, { "korngroesse", 170 }, { "dichte", 0.6f }, { "feedback", 0.65f }, { "ton", 4000 }, { "mix", 0.42f } }, "Oktaven" },
        { "Halb zur\xc3\xbc" "ck", { { "rueckwaerts", 0.5f }, { "korn2", 1 }, { "korn4", 1 }, { "korngroesse", 180 }, { "dichte", 0.5f }, { "streuung", 0.3f }, { "feedback", 0.35f }, { "mix", 0.4f } }, "R\xc3\xbc" "ckw\xc3\xa4rts & Seltsam" },
        { "Verlorene Zeit", { { "division", 6 }, { "rueckwaerts", 1 }, { "tonhoehe", -12 }, { "korn1", 1 }, { "korn2", 1 }, { "korn3", 1 }, { "korn4", 1 }, { "korn5", 1 }, { "korngroesse", 400 }, { "dichte", 0.7f }, { "streuung", 0.8f }, { "feedback", 0.6f }, { "ton", 3500 }, { "mix", 0.5f } }, "R\xc3\xbc" "ckw\xc3\xa4rts & Seltsam" },
        { "Insektenschwarm", { { "sync", 0 }, { "time", 300 }, { "korn1", 1 }, { "korn2", 1 }, { "korn3", 1 }, { "korn4", 1 }, { "korn5", 1 }, { "korngroesse", 10 }, { "dichte", 0.7f }, { "streuung", 0.9f }, { "tonhoehe", 12 }, { "feedback", 0.3f }, { "ton", 11000 }, { "mix", 0.35f } }, "R\xc3\xbc" "ckw\xc3\xa4rts & Seltsam" },
    };
}
