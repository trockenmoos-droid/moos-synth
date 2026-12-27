#pragma once

// Weitere Werkspresets, nach Kategorien. Angefuegt hinter den ersten Presets, damit deren Nummern gleich bleiben.
// firstCategories: Kategorien der urspruenglichen Presets, in ihrer Reihenfolge.
static const char* const firstCategories[] = { "Kristallin", "Wolken & Nebel", "Kristallin", "Verwandlung", "Wolken & Nebel", "Gestimmt", "Echos", "Gestimmt", "Verwandlung", "Glitch & Sturm" };

static std::vector<tmk::Preset> morePresets()
{
    return {
        { "Feuchte Luft", { { "kristall", 0 }, { "dichte", 80 }, { "korn", 250 }, { "streuung", 1 }, { "lage", 0 }, { "klang", 0 }, { "rekristall", 0.45f }, { "anschlag", 0 }, { "breite", 1 }, { "mix", 0.5f } }, "Wolken & Nebel" },
        { "Unterwasser", { { "kristall", 0.1f }, { "dichte", 40 }, { "korn", 500 }, { "tiefe", 800 }, { "streuung", 0.6f }, { "lage", 12 }, { "klang", 0 }, { "rueckwaerts", 0.3f }, { "rekristall", 0.55f }, { "anschlag", 0 }, { "mix", 0.65f } }, "Wolken & Nebel" },
        { "Dunst mit Oktave", { { "kristall", 0.35f }, { "gitter", 0 }, { "lage", 12 }, { "dichte", 50 }, { "korn", 220 }, { "streuung", 0.7f }, { "klang", 0.1f }, { "rekristall", 0.4f }, { "anschlag", 0 }, { "mix", 0.45f } }, "Wolken & Nebel" },
        { "Salzk\xc3\xb6rner fein", { { "korn", 12 }, { "dichte", 30 }, { "kristall", 0.6f }, { "klang", 0.35f }, { "streuung", 0.4f }, { "anschlag", 0.5f }, { "lage", 12 }, { "rekristall", 0.1f }, { "mix", 0.4f } }, "Kristallin" },
        { "Glitzernder Rand", { { "korn", 20 }, { "dichte", 18 }, { "kristall", 0.8f }, { "gitter", 4 }, { "klang", 0.75f }, { "lage", 24 }, { "breite", 1 }, { "rekristall", 0.35f }, { "mix", 0.3f } }, "Kristallin" },
        { "Halitw\xc3\xbcrfel", { { "korn", 70 }, { "dichte", 8 }, { "kristall", 1 }, { "gitter", 0 }, { "klang", 0.5f }, { "lage", 24 }, { "streuung", 0 }, { "rueckwaerts", 0 }, { "anschlag", 0.6f }, { "mix", 0.45f } }, "Kristallin" },
        { "Dur-Leuchten", { { "gitter", 2 }, { "grundton", 0 }, { "kristall", 0.9f }, { "klang", 0.6f }, { "korn", 110 }, { "dichte", 16 }, { "lage", 12 }, { "rekristall", 0.35f }, { "mix", 0.45f } }, "Gestimmt" },
        { "Moll-Schatten", { { "gitter", 3 }, { "grundton", 9 }, { "kristall", 0.9f }, { "klang", 0.5f }, { "korn", 160 }, { "dichte", 14 }, { "lage", 12 }, { "rueckwaerts", 0.4f }, { "rekristall", 0.4f }, { "mix", 0.48f } }, "Gestimmt" },
        { "Pentatonik-Regen", { { "gitter", 4 }, { "grundton", 7 }, { "kristall", 0.95f }, { "klang", 0.7f }, { "korn", 45 }, { "dichte", 10 }, { "lage", 19 }, { "streuung", 0.3f }, { "mix", 0.42f } }, "Gestimmt" },
        { "Ganzton-Traum", { { "gitter", 5 }, { "grundton", 2 }, { "kristall", 0.85f }, { "klang", 0.65f }, { "korn", 200 }, { "dichte", 20 }, { "lage", 17 }, { "rekristall", 0.5f }, { "breite", 1 }, { "mix", 0.5f } }, "Gestimmt" },
        { "Viertelversatz", { { "kristall", 0.95f }, { "tiefe", 500 }, { "korn", 130 }, { "dichte", 4 }, { "lage", 0 }, { "streuung", 0 }, { "klang", 0 }, { "rekristall", 0.35f }, { "anschlag", 0 }, { "mix", 0.4f } }, "Echos" },
        { "R\xc3\xbc" "ckw\xc3\xa4rts-Antwort", { { "kristall", 0.9f }, { "tiefe", 1000 }, { "rueckwaerts", 1 }, { "korn", 400 }, { "dichte", 4 }, { "lage", 0 }, { "klang", 0.05f }, { "streuung", 0.1f }, { "anschlag", 0 }, { "mix", 0.45f } }, "Echos" },
        { "Erinnerung", { { "kristall", 0.4f }, { "tiefe", 6000 }, { "streuung", 0.9f }, { "korn", 350 }, { "dichte", 7 }, { "lage", 0 }, { "klang", 0.05f }, { "rekristall", 0.55f }, { "anschlag", 0 }, { "mix", 0.45f } }, "Echos" },
        { "Langsame Tide", { { "gezeiten", 0.7f }, { "gezeitenLauf", 3 }, { "kristall", 0.2f }, { "gitter", 1 }, { "klang", 0.4f }, { "korn", 180 }, { "dichte", 25 }, { "rekristall", 0.4f }, { "mix", 0.5f } }, "Verwandlung" },
        { "Takt-Ebbe", { { "gezeiten", 1 }, { "gezeitenLauf", 0 }, { "kristall", 0.1f }, { "gitter", 4 }, { "klang", 0.5f }, { "korn", 60 }, { "dichte", 24 }, { "lage", 12 }, { "mix", 0.48f } }, "Verwandlung" },
        { "Versinkendes Salz", { { "verdunstung", -0.8f }, { "kristall", 0.4f }, { "korn", 300 }, { "dichte", 18 }, { "lage", 5 }, { "rekristall", 0.6f }, { "klang", 0.15f }, { "anschlag", 0 }, { "mix", 0.55f } }, "Verwandlung" },
        { "Zerhackt im Takt", { { "kristall", 1 }, { "korn", 30 }, { "dichte", 16 }, { "tiefe", 125 }, { "streuung", 0.15f }, { "klang", 0.05f }, { "lage", 0 }, { "rueckwaerts", 0.4f }, { "anschlag", 0.8f }, { "mix", 0.6f } }, "Glitch & Sturm" },
        { "Cluster-Splitter", { { "gitter", 6 }, { "kristall", 0.7f }, { "korn", 18 }, { "dichte", 50 }, { "lage", 24 }, { "streuung", 0.8f }, { "klang", 0.4f }, { "anschlag", 0.9f }, { "rueckwaerts", 0.5f }, { "mix", 0.42f } }, "Glitch & Sturm" },
        { "Nadelstiche", { { "korn", 6 }, { "dichte", 90 }, { "kristall", 0.3f }, { "streuung", 1 }, { "klang", 0.2f }, { "lage", 24 }, { "anschlag", 1 }, { "rekristall", 0.15f }, { "breite", 1 }, { "mix", 0.5f } }, "Glitch & Sturm" },
        { "Drum-Kristall", { { "kristall", 0.9f }, { "gitter", 1 }, { "korn", 35 }, { "dichte", 8 }, { "klang", 0.45f }, { "lage", 12 }, { "anschlag", 1 }, { "tiefe", 250 }, { "streuung", 0.05f }, { "rekristall", 0.1f }, { "mix", 0.3f } }, "Drums & Loops" },
        { "Loop aufwirbeln", { { "kristall", 0.55f }, { "korn", 80 }, { "dichte", 16 }, { "lage", 0 }, { "klang", 0 }, { "streuung", 0.35f }, { "rueckwaerts", 0.35f }, { "anschlag", 0.7f }, { "tiefe", 500 }, { "mix", 0.5f } }, "Drums & Loops" },
        { "Becken-Staub", { { "kristall", 0.2f }, { "korn", 25 }, { "dichte", 45 }, { "lage", 12 }, { "klang", 0.1f }, { "streuung", 0.6f }, { "anschlag", 0.6f }, { "rekristall", 0.25f }, { "breite", 1 }, { "mix", 0.32f } }, "Drums & Loops" },
    };
}
