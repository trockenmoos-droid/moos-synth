#pragma once

// Weitere Werkspresets, nach Kategorien. Angefuegt hinter den ersten Presets, damit deren Nummern gleich bleiben.
// firstCategories: Kategorien der urspruenglichen Presets, in ihrer Reihenfolge.
static const char* const firstCategories[] = { "Sanft & W\xc3\xa4rme", "Hart", "Hart", "Kristall & Obert\xc3\xb6ne", "Lo-Fi & Zerfall", "Hart", "Sanft & W\xc3\xa4rme", "Drums", "Bass", "Drums", "Kristall & Obert\xc3\xb6ne" };

static std::vector<tmk::Preset> morePresets()
{
    return {
        { "Warmer Kalk", { { "stein", 0 }, { "drive", 9 }, { "geroell", 0 }, { "ton", -0.15f }, { "highcut", 11000 } }, "Sanft & W\xc3\xa4rme" },
        { "Bandkante", { { "stein", 0 }, { "drive", 14 }, { "geroell", 0.08f }, { "ton", -0.1f }, { "highcut", 9000 }, { "fundament", 0.4f }, { "trennung", 90 }, { "mix", 0.75f } }, "Sanft & W\xc3\xa4rme" },
        { "Pad-Schimmer", { { "stein", 3 }, { "drive", 8 }, { "geroell", 0 }, { "ton", 0.15f }, { "highcut", 12000 }, { "fundament", 0.6f }, { "trennung", 250 }, { "mix", 0.35f }, { "output", 3 } }, "Sanft & W\xc3\xa4rme" },
        { "Stimme mit Kante", { { "stein", 0 }, { "drive", 16 }, { "tiefe", 140 }, { "geroell", 0.05f }, { "ton", 0.2f }, { "highcut", 8000 }, { "mix", 0.45f } }, "Sanft & W\xc3\xa4rme" },
        { "Summe veredeln", { { "stein", 0 }, { "drive", 5 }, { "geroell", 0 }, { "tiefe", 20 }, { "ton", 0.05f }, { "highcut", 20000 }, { "fundament", 0.7f }, { "trennung", 120 }, { "mix", 0.4f } }, "Sanft & W\xc3\xa4rme" },
        { "Granit-Lead", { { "stein", 1 }, { "drive", 34 }, { "tiefe", 120 }, { "ton", 0.15f }, { "geroell", 0.05f }, { "highcut", 6500 } }, "Hart" },
        { "Felssturz", { { "stein", 2 }, { "drive", 42 }, { "geroell", 0.5f }, { "tiefe", 60 }, { "ton", -0.1f }, { "highcut", 7000 }, { "output", -2 } }, "Hart" },
        { "Gitarrenwand", { { "stein", 1 }, { "drive", 38 }, { "tiefe", 100 }, { "geroell", 0 }, { "ton", -0.15f }, { "highcut", 5200 } }, "Hart" },
        { "Nordwand", { { "stein", 2 }, { "drive", 48 }, { "geroell", 0.25f }, { "tiefe", 180 }, { "ton", 0.4f }, { "highcut", 8500 }, { "output", -3 } }, "Hart" },
        { "Snare-Splitter", { { "stein", 3 }, { "drive", 16 }, { "tiefe", 150 }, { "ton", 0.35f }, { "geroell", 0.1f }, { "highcut", 13000 }, { "mix", 0.45f } }, "Drums" },
        { "Parallel-Druck", { { "stein", 1 }, { "drive", 32 }, { "geroell", 0.1f }, { "fundament", 0.5f }, { "trennung", 90 }, { "highcut", 9000 }, { "mix", 0.35f } }, "Drums" },
        { "808 mit Biss", { { "stein", 0 }, { "drive", 26 }, { "fundament", 0.9f }, { "trennung", 75 }, { "ton", 0.25f }, { "highcut", 7000 }, { "mix", 0.75f } }, "Drums" },
        { "Loop im Schotter", { { "stein", 2 }, { "drive", 18 }, { "geroell", 0.55f }, { "steinschlag", 0.15f }, { "highcut", 10000 }, { "mix", 0.6f } }, "Drums" },
        { "Kalkbass rund", { { "stein", 0 }, { "drive", 18 }, { "fundament", 0.7f }, { "trennung", 120 }, { "geroell", 0 }, { "ton", -0.1f }, { "highcut", 5000 } }, "Bass" },
        { "Reese-Schliff", { { "stein", 2 }, { "drive", 24 }, { "fundament", 1 }, { "trennung", 130 }, { "geroell", 0.15f }, { "ton", 0.1f }, { "highcut", 6000 }, { "mix", 0.8f } }, "Bass" },
        { "S\xc3\xa4ure auf Granit", { { "stein", 1 }, { "drive", 30 }, { "fundament", 0.6f }, { "trennung", 100 }, { "tiefe", 50 }, { "ton", 0.35f }, { "highcut", 9000 } }, "Bass" },
        { "Sub bleibt rein", { { "stein", 3 }, { "drive", 22 }, { "fundament", 1 }, { "trennung", 220 }, { "ton", 0.1f }, { "highcut", 6500 }, { "mix", 0.55f } }, "Bass" },
        { "Quarzader", { { "stein", 3 }, { "drive", 12 }, { "geroell", 0 }, { "ton", 0.3f }, { "highcut", 16000 }, { "mix", 0.5f } }, "Kristall & Obert\xc3\xb6ne" },
        { "Prisma", { { "stein", 3 }, { "drive", 42 }, { "tiefe", 200 }, { "ton", 0.2f }, { "highcut", 12000 }, { "mix", 0.6f }, { "output", -12 } }, "Kristall & Obert\xc3\xb6ne" },
        { "Glockenmetall", { { "stein", 3 }, { "drive", 26 }, { "geroell", 0.1f }, { "tiefe", 300 }, { "ton", 0.5f }, { "highcut", 15000 }, { "mix", 0.45f } }, "Kristall & Obert\xc3\xb6ne" },
        { "Br\xc3\xb6" "ckelnder Putz", { { "stein", 0 }, { "drive", 12 }, { "steinschlag", 0.4f }, { "geroell", 0.6f }, { "highcut", 5000 }, { "tiefe", 120 } }, "Lo-Fi & Zerfall" },
        { "Altes Radio", { { "stein", 1 }, { "drive", 20 }, { "tiefe", 450 }, { "highcut", 3000 }, { "geroell", 0.3f }, { "ton", 0.1f } }, "Lo-Fi & Zerfall" },
        { "Lawinenrest", { { "stein", 2 }, { "drive", 28 }, { "steinschlag", 1 }, { "geroell", 0.8f }, { "highcut", 8000 }, { "output", -2 } }, "Lo-Fi & Zerfall" },
        { "Kieselknistern", { { "stein", 0 }, { "drive", 4 }, { "geroell", 0.9f }, { "steinschlag", 0.2f }, { "highcut", 12000 }, { "mix", 0.5f } }, "Lo-Fi & Zerfall" },
    };
}
