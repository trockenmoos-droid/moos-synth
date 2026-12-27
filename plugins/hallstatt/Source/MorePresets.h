#pragma once

// Weitere Werkspresets, nach Kategorien. Angefuegt hinter den ersten Presets, damit deren Nummern gleich bleiben.
// firstCategories: Kategorien der urspruenglichen Presets, in ihrer Reihenfolge.
static const char* const firstCategories[] = { "R\xc3\xa4ume", "R\xc3\xa4ume", "Kirche & Halle", "Weite & See", "Weite & See", "Endlos & Fl\xc3\xa4" "chen", "Drums & Perkussion", "Drums & Perkussion", "Spiegel", "Spiegel", "Endlos & Fl\xc3\xa4" "chen" };

static std::vector<tmk::Preset> morePresets()
{
    return {
        { "Knappenstube", { { "room", 1 }, { "size", 0.25f }, { "decay", 0.6f }, { "predelay", 3 }, { "damping", 0.6f }, { "early", 0.8f }, { "mod", 0.1f }, { "mix", 0.22f } }, "R\xc3\xa4ume" },
        { "Holzstiege", { { "room", 0 }, { "size", 0.2f }, { "decay", 0.8f }, { "predelay", 0 }, { "damping", 0.75f }, { "early", 0.9f }, { "lowcut", 150 }, { "highcut", 7000 }, { "mix", 0.25f } }, "R\xc3\xa4ume" },
        { "Marktplatz-Gasse", { { "room", 2 }, { "size", 0.3f }, { "decay", 1.1f }, { "predelay", 12 }, { "damping", 0.65f }, { "early", 1 }, { "bass", 0.8f }, { "lowcut", 160 }, { "mix", 0.25f } }, "R\xc3\xa4ume" },
        { "Tiefer Schacht", { { "room", 0 }, { "size", 0.95f }, { "decay", 5.5f }, { "predelay", 35 }, { "damping", 0.75f }, { "bass", 1.6f }, { "early", 0.6f }, { "highcut", 6000 }, { "mix", 0.4f } }, "R\xc3\xa4ume" },
        { "Michaelskapelle", { { "room", 1 }, { "size", 0.45f }, { "decay", 2.4f }, { "predelay", 14 }, { "damping", 0.4f }, { "early", 0.55f }, { "mix", 0.3f } }, "Kirche & Halle" },
        { "Chorprobe", { { "room", 2 }, { "size", 0.55f }, { "decay", 3.8f }, { "predelay", 28 }, { "damping", 0.55f }, { "bass", 0.95f }, { "early", 0.4f }, { "lowcut", 140 }, { "mix", 0.32f } }, "Kirche & Halle" },
        { "Kammermusik im Saal", { { "room", 2 }, { "size", 0.42f }, { "decay", 1.9f }, { "predelay", 20 }, { "damping", 0.5f }, { "early", 0.65f }, { "mod", 0.12f }, { "lowcut", 90 }, { "mix", 0.22f } }, "Kirche & Halle" },
        { "Hochamt", { { "room", 2 }, { "size", 0.9f }, { "decay", 9 }, { "predelay", 48 }, { "damping", 0.45f }, { "bass", 1.5f }, { "mod", 0.35f }, { "lowcut", 60 }, { "mix", 0.45f } }, "Kirche & Halle" },
        { "Kurzer Knall", { { "room", 0 }, { "size", 0.35f }, { "decay", 0.7f }, { "predelay", 0 }, { "damping", 0.2f }, { "early", 1 }, { "lowcut", 220 }, { "mix", 0.35f } }, "Drums & Perkussion" },
        { "Snare in der Eish\xc3\xb6hle", { { "room", 4 }, { "size", 0.5f }, { "decay", 2.8f }, { "predelay", 10 }, { "damping", 0.15f }, { "bass", 0.6f }, { "lowcut", 350 }, { "duck", 0.4f }, { "mix", 0.3f } }, "Drums & Perkussion" },
        { "Hi-Hat-Glanz", { { "room", 4 }, { "size", 0.2f }, { "decay", 1.2f }, { "predelay", 5 }, { "damping", 0.05f }, { "bass", 0.5f }, { "lowcut", 700 }, { "highcut", 18000 }, { "mix", 0.25f } }, "Drums & Perkussion" },
        { "Techno-Kammer", { { "room", 1 }, { "size", 0.7f }, { "decay", 1.8f }, { "predelay", 0 }, { "damping", 0.7f }, { "bass", 1.5f }, { "lowcut", 45 }, { "highcut", 3500 }, { "duck", 0.75f }, { "mix", 0.45f } }, "Drums & Perkussion" },
        { "Stimme nah", { { "room", 1 }, { "size", 0.3f }, { "decay", 1.3f }, { "predelay", 30 }, { "damping", 0.5f }, { "early", 0.35f }, { "lowcut", 220 }, { "highcut", 9000 }, { "duck", 0.3f }, { "mix", 0.2f } }, "Gesang & Instrumente" },
        { "Stimme \xc3\xbc" "ber dem See", { { "room", 3 }, { "size", 0.7f }, { "decay", 5 }, { "predelay", 90 }, { "damping", 0.5f }, { "early", 0.5f }, { "lowcut", 250 }, { "duck", 0.5f }, { "mix", 0.35f } }, "Gesang & Instrumente" },
        { "Zitherstube", { { "room", 1 }, { "size", 0.35f }, { "decay", 1.6f }, { "predelay", 10 }, { "damping", 0.45f }, { "early", 0.6f }, { "mod", 0.15f }, { "mix", 0.27f } }, "Gesang & Instrumente" },
        { "Klavier im Pfarrsaal", { { "room", 2 }, { "size", 0.5f }, { "decay", 2.8f }, { "predelay", 18 }, { "damping", 0.6f }, { "early", 0.45f }, { "lowcut", 100 }, { "mix", 0.26f } }, "Gesang & Instrumente" },
        { "Gitarre am Steg", { { "room", 3 }, { "size", 0.4f }, { "decay", 3.2f }, { "predelay", 55 }, { "damping", 0.55f }, { "early", 0.7f }, { "lowcut", 180 }, { "mix", 0.3f } }, "Gesang & Instrumente" },
        { "Echowand", { { "room", 3 }, { "size", 1 }, { "decay", 3.5f }, { "predelay", 160 }, { "damping", 0.6f }, { "early", 1 }, { "lowcut", 200 }, { "mix", 0.38f } }, "Weite & See" },
        { "Nebel \xc3\xbc" "berm Wasser", { { "room", 3 }, { "size", 0.8f }, { "decay", 11 }, { "predelay", 70 }, { "damping", 0.88f }, { "bass", 1.3f }, { "mod", 0.6f }, { "early", 0.2f }, { "highcut", 4500 }, { "mix", 0.5f } }, "Weite & See" },
        { "Frostnacht", { { "room", 4 }, { "size", 0.95f }, { "decay", 16 }, { "predelay", 40 }, { "damping", 0.06f }, { "bass", 0.6f }, { "mod", 0.45f }, { "early", 0.25f }, { "lowcut", 300 }, { "mix", 0.45f } }, "Weite & See" },
        { "Weicher Teppich", { { "room", 2 }, { "size", 0.85f }, { "decay", 14 }, { "predelay", 25 }, { "damping", 0.8f }, { "mod", 0.7f }, { "early", 0.1f }, { "lowcut", 150 }, { "highcut", 5500 }, { "mix", 0.55f } }, "Endlos & Fl\xc3\xa4" "chen" },
        { "Pad-Bett mit Platz", { { "room", 2 }, { "size", 0.9f }, { "decay", 10 }, { "predelay", 30 }, { "damping", 0.6f }, { "mod", 0.5f }, { "early", 0.1f }, { "lowcut", 220 }, { "duck", 0.7f }, { "mix", 0.55f } }, "Endlos & Fl\xc3\xa4" "chen" },
        { "Dunkle Ewigkeit", { { "room", 0 }, { "size", 1 }, { "decay", 28 }, { "predelay", 20 }, { "damping", 0.9f }, { "bass", 1.9f }, { "mod", 0.5f }, { "early", 0 }, { "highcut", 2500 }, { "mix", 0.48f } }, "Endlos & Fl\xc3\xa4" "chen" },
        { "Nur Raum", { { "room", 4 }, { "size", 1 }, { "decay", 20 }, { "predelay", 0 }, { "damping", 0.35f }, { "mod", 0.75f }, { "early", 0 }, { "lowcut", 180 }, { "mix", 1 } }, "Endlos & Fl\xc3\xa4" "chen" },
        { "Kurzer Sog", { { "room", 1 }, { "size", 0.4f }, { "decay", 1.5f }, { "predelay", 0 }, { "early", 0 }, { "spiegel", 1 }, { "spiegelzeit", 120 }, { "lowcut", 180 }, { "mix", 0.4f } }, "Spiegel" },
        { "Gezeitenspiegel", { { "room", 3 }, { "size", 0.9f }, { "decay", 12 }, { "predelay", 10 }, { "early", 0.1f }, { "damping", 0.7f }, { "mod", 0.6f }, { "spiegel", 0.6f }, { "spiegelzeit", 1300 }, { "mix", 0.55f } }, "Spiegel" },
        { "Eisspiegel", { { "room", 4 }, { "size", 0.7f }, { "decay", 9 }, { "predelay", 0 }, { "damping", 0.08f }, { "early", 0 }, { "spiegel", 0.85f }, { "spiegelzeit", 380 }, { "lowcut", 400 }, { "mix", 0.42f } }, "Spiegel" },
    };
}
