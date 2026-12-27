#pragma once

// Weitere Werkspresets, nach Kategorien. Angefuegt hinter den ersten Presets, damit deren Nummern gleich bleiben.
// firstCategories: Kategorien der urspruenglichen Presets, in ihrer Reihenfolge.
static const char* const firstCategories[] = { "Zither", "Zither", "Hackbrett", "Hackbrett", "Glocken", "Glocken", "Jodler", "Jodler", "Wirbel & Tremolo", "Wirbel & Tremolo", "Jodler" };

static std::vector<tmk::Preset> morePresets()
{
    return {
        { "Begleitsaiten", { { "instrument", 0 }, { "hell", 0.4f }, { "anschlag", 0.3f }, { "koerper", 0.75f }, { "abklingen", 5 }, { "schwebung", 0.15f }, { "echo", 0.05f }, { "hall", 0.2f } }, "Zither" },
        { "Ged\xc3\xa4mpfte Zither", { { "instrument", 0 }, { "hell", 0.35f }, { "anschlag", 0.55f }, { "abklingen", 0.5f }, { "koerper", 0.6f }, { "echo", 0.1f }, { "hall", 0.15f }, { "volume", -1.4f } }, "Zither" },
        { "Nebelzither", { { "instrument", 0 }, { "hell", 0.3f }, { "anschlag", 0.15f }, { "abklingen", 9 }, { "schwebung", 0.6f }, { "echo", 0.55f }, { "echoZeit", 780 }, { "hall", 0.55f }, { "volume", -4.3f } }, "Zither" },
        { "Harfe am Hang", { { "instrument", 0 }, { "hell", 0.55f }, { "anschlag", 0.25f }, { "abklingen", 6 }, { "koerper", 0.45f }, { "schwebung", 0.05f }, { "echo", 0.15f }, { "hall", 0.4f } }, "Zither" },
        { "Hackbrett hell", { { "instrument", 1 }, { "hell", 0.95f }, { "anschlag", 0.85f }, { "abklingen", 3 }, { "schwebung", 0.25f }, { "koerper", 0.4f }, { "echo", 0.1f }, { "hall", 0.2f }, { "volume", -3.3f } }, "Hackbrett" },
        { "Hackbrett verstimmt", { { "instrument", 1 }, { "hell", 0.6f }, { "schwebung", 1 }, { "anschlag", 0.6f }, { "abklingen", 4 }, { "koerper", 0.6f }, { "echo", 0.2f }, { "hall", 0.25f } }, "Hackbrett" },
        { "Holzschl\xc3\xa4gel", { { "instrument", 1 }, { "hell", 0.5f }, { "anschlag", 1 }, { "abklingen", 1.5f }, { "koerper", 0.85f }, { "schwebung", 0.3f }, { "echo", 0 }, { "hall", 0.12f }, { "volume", 2.7f } }, "Hackbrett" },
        { "Traumhackbrett", { { "instrument", 1 }, { "hell", 0.4f }, { "anschlag", 0.15f }, { "abklingen", 10 }, { "schwebung", 0.5f }, { "echo", 0.5f }, { "echoZeit", 620 }, { "hall", 0.55f }, { "volume", -9 } }, "Hackbrett" },
        { "Almabtrieb", { { "instrument", 2 }, { "hell", 0.6f }, { "abklingen", 1.4f }, { "anschlag", 0.7f }, { "schwebung", 0.7f }, { "wirbel", 2 }, { "wirbelFrei", 0.9f }, { "echo", 0.3f }, { "hall", 0.25f } }, "Glocken" },
        { "Leitkuh", { { "instrument", 2 }, { "hell", 0.25f }, { "abklingen", 2.8f }, { "anschlag", 0.4f }, { "schwebung", 0.4f }, { "koerper", 0.7f }, { "echo", 0.2f }, { "hall", 0.2f } }, "Glocken" },
        { "Blechdose", { { "instrument", 2 }, { "hell", 1 }, { "abklingen", 1 }, { "anschlag", 1 }, { "schwebung", 0.1f }, { "echo", 0 }, { "hall", 0.08f }, { "volume", -2.9f } }, "Glocken" },
        { "Andachtsjodler", { { "instrument", 3 }, { "jodelsprung", 0.25f }, { "vokal", 0.25f }, { "hell", 0.4f }, { "anschlag", 0.2f }, { "abklingen", 4 }, { "echo", 0.3f }, { "echoZeit", 900 }, { "hall", 0.5f }, { "volume", -4.3f } }, "Jodler" },
        { "Almschrei", { { "instrument", 3 }, { "jodelsprung", 0.9f }, { "vokal", 0.9f }, { "hell", 1 }, { "anschlag", 1 }, { "echo", 0.7f }, { "echoZeit", 1100 }, { "hall", 0.3f }, { "volume", -2.8f } }, "Jodler" },
        { "Gesumm in der H\xc3\xbctte", { { "instrument", 3 }, { "jodelsprung", 0 }, { "vokal", 0.5f }, { "hell", 0.15f }, { "anschlag", 0.1f }, { "abklingen", 3 }, { "echo", 0 }, { "hall", 0.12f }, { "volume", -9.4f } }, "Jodler" },
        { "Triolenwirbel", { { "instrument", 1 }, { "wirbel", 3 }, { "wirbelFrei", 0.15f }, { "hell", 0.7f }, { "abklingen", 1.5f }, { "anschlag", 0.6f }, { "echo", 0.1f }, { "hall", 0.25f } }, "Wirbel & Tremolo" },
        { "Wildes Hackbrett", { { "instrument", 1 }, { "wirbel", 4 }, { "wirbelFrei", 0.7f }, { "hell", 0.8f }, { "anschlag", 0.7f }, { "abklingen", 2 }, { "schwebung", 0.5f }, { "echo", 0.25f }, { "hall", 0.3f } }, "Wirbel & Tremolo" },
        { "Zitherpuls", { { "instrument", 0 }, { "wirbel", 1 }, { "wirbelFrei", 0 }, { "hell", 0.65f }, { "anschlag", 0.7f }, { "abklingen", 0.8f }, { "echo", 0.35f }, { "echoZeit", 375 }, { "hall", 0.2f } }, "Wirbel & Tremolo" },
        { "Echowand-Zither", { { "instrument", 0 }, { "hell", 0.7f }, { "anschlag", 0.6f }, { "abklingen", 2.5f }, { "echo", 0.8f }, { "echoZeit", 1200 }, { "hall", 0.35f } }, "Echo & Weite" },
        { "Glocken im Nebel", { { "instrument", 2 }, { "hell", 0.3f }, { "abklingen", 4 }, { "anschlag", 0.2f }, { "schwebung", 0.8f }, { "echo", 0.6f }, { "echoZeit", 950 }, { "hall", 0.65f } }, "Echo & Weite" },
        { "Ruf und Antwort", { { "instrument", 3 }, { "jodelsprung", 0.6f }, { "vokal", 0.4f }, { "hell", 0.6f }, { "echo", 0.85f }, { "echoZeit", 1500 }, { "hall", 0.25f }, { "volume", -3.6f } }, "Echo & Weite" },
    };
}
