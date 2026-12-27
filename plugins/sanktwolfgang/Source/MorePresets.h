#pragma once

// Weitere Werkspresets, nach Kategorien. Angefuegt hinter den ersten Presets, damit deren Nummern gleich bleiben.
// firstCategories: Kategorien der urspruenglichen Presets, in ihrer Reihenfolge.
static const char* const firstCategories[] = { "Glocken", "Glocken", "Glocken", "Kleine Glocken", "Orgel", "Orgel", "Orgel", "Glocke & Orgel", "Gel\xc3\xa4ut im Takt", "Gel\xc3\xa4ut im Takt", "Glocke & Orgel" };

static std::vector<tmk::Preset> morePresets()
{
    return {
        { "Gro\xc3\x9f" "e Totenglocke", { { "groesse", 28 }, { "terz", 0 }, { "material", 0.15f }, { "schwebung", 0.7f }, { "anschlag", 0.25f }, { "hall", 0.65f }, { "hallZeit", 9 }, { "volume", -9 } }, "Glocken" },
        { "Geborstene Glocke", { { "groesse", 4 }, { "terz", 0.4f }, { "material", 0.9f }, { "schwebung", 1 }, { "anschlag", 0.7f }, { "daempfung", 0.15f }, { "hall", 0.4f }, { "volume", -3.4f } }, "Glocken" },
        { "Bronze weich", { { "groesse", 12 }, { "terz", 0 }, { "material", 0.1f }, { "schwebung", 0.35f }, { "anschlag", 0.1f }, { "hall", 0.5f }, { "hallZeit", 6 }, { "volume", -9.4f } }, "Glocken" },
        { "Sakristeiglocke", { { "groesse", 1.4f }, { "material", 0.35f }, { "anschlag", 0.7f }, { "schwebung", 0.3f }, { "hall", 0.35f }, { "hallZeit", 3 }, { "volume", -0.7f } }, "Kleine Glocken" },
        { "Spieluhr", { { "groesse", 1.8f }, { "terz", 1 }, { "material", 0.6f }, { "schwebung", 0.05f }, { "anschlag", 1 }, { "daempfung", 0.2f }, { "hall", 0.25f }, { "hallZeit", 2.5f }, { "volume", -0.8f } }, "Kleine Glocken" },
        { "Ged\xc3\xa4mpfte Schellen", { { "groesse", 0.7f }, { "material", 0.7f }, { "anschlag", 0.8f }, { "daempfung", 0.7f }, { "hall", 0.3f }, { "hallZeit", 2 }, { "volume", 2.2f } }, "Kleine Glocken" },
        { "Celesta am See", { { "groesse", 3 }, { "terz", 1 }, { "material", 0.05f }, { "schwebung", 0.1f }, { "anschlag", 0.45f }, { "daempfung", 0.1f }, { "hall", 0.4f }, { "hallZeit", 4 }, { "volume", -4.4f } }, "Kleine Glocken" },
        { "Gedackt 8' still", { { "glocke", 0 }, { "orgel", 0.8f }, { "r8", 0.8f }, { "r4", 0 }, { "r2", 0 }, { "chiff", 0.45f }, { "wind", 0.2f }, { "oAttack", 0.05f }, { "oRelease", 0.3f }, { "hall", 0.4f } }, "Orgel" },
        { "Sub 16'", { { "glocke", 0 }, { "orgel", 1 }, { "r16", 1 }, { "r8", 0.35f }, { "r4", 0 }, { "r2", 0 }, { "chiff", 0.1f }, { "oAttack", 0.06f }, { "hall", 0.35f }, { "volume", -8.9f } }, "Orgel" },
        { "Kornett", { { "glocke", 0 }, { "orgel", 0.85f }, { "r8", 0.7f }, { "r4", 0.6f }, { "r223", 0.8f }, { "r2", 0.6f }, { "r135", 0.8f }, { "chiff", 0.3f }, { "hall", 0.4f } }, "Orgel" },
        { "Mixtur-Glanz", { { "glocke", 0 }, { "orgel", 0.8f }, { "r8", 0.5f }, { "r4", 0.6f }, { "r2", 0.8f }, { "mixtur", 1 }, { "chiff", 0.2f }, { "oAttack", 0.02f }, { "hall", 0.5f }, { "hallZeit", 6 }, { "volume", -7.7f } }, "Orgel" },
        { "Leierkasten", { { "glocke", 0 }, { "orgel", 0.8f }, { "r8", 0.6f }, { "r4", 0.8f }, { "r2", 0.5f }, { "chiff", 1 }, { "wind", 0.6f }, { "tremulant", 0.25f }, { "oAttack", 0.01f }, { "oRelease", 0.08f }, { "hall", 0.12f } }, "Orgel" },
        { "Vesper", { { "glocke", 0 }, { "orgel", 0.8f }, { "r16", 0.4f }, { "r8", 0.8f }, { "r4", 0.25f }, { "r2", 0 }, { "chiff", 0.05f }, { "oAttack", 0.9f }, { "oRelease", 2.5f }, { "tremulant", 0.2f }, { "hall", 0.7f }, { "hallZeit", 8 } }, "Orgel-Fl\xc3\xa4" "chen" },
        { "Himmelfahrt", { { "glocke", 0 }, { "orgel", 0.75f }, { "r8", 0.4f }, { "r4", 0.6f }, { "r223", 0.3f }, { "r2", 0.5f }, { "mixtur", 0.3f }, { "chiff", 0 }, { "oAttack", 1.6f }, { "oRelease", 3.5f }, { "tremulant", 0.35f }, { "hall", 0.85f }, { "hallZeit", 11 } }, "Orgel-Fl\xc3\xa4" "chen" },
        { "Kalter Luftzug", { { "glocke", 0 }, { "orgel", 0.7f }, { "r8", 0.6f }, { "r4", 0.2f }, { "r2", 0 }, { "wind", 1 }, { "chiff", 0.3f }, { "oAttack", 0.7f }, { "oRelease", 1.8f }, { "hall", 0.6f }, { "volume", -3.7f } }, "Orgel-Fl\xc3\xa4" "chen" },
        { "Angelus", { { "glocke", 0.7f }, { "groesse", 10 }, { "anschlag", 0.5f }, { "orgel", 0.4f }, { "r8", 0.6f }, { "r4", 0.3f }, { "r2", 0 }, { "oAttack", 0.6f }, { "oRelease", 2 }, { "hall", 0.6f }, { "hallZeit", 7 } }, "Glocke & Orgel" },
        { "Weihnachtsmorgen", { { "glocke", 0.55f }, { "groesse", 2.5f }, { "terz", 1 }, { "material", 0.4f }, { "anschlag", 0.8f }, { "orgel", 0.55f }, { "r8", 0.6f }, { "r4", 0.6f }, { "r2", 0.4f }, { "hall", 0.5f }, { "volume", -3.6f } }, "Glocke & Orgel" },
        { "Drei T\xc3\xbcrme", { { "gelaeut", 1 }, { "schlag", 0 }, { "groesse", 15 }, { "schwebung", 0.6f }, { "anschlag", 0.45f }, { "hall", 0.65f }, { "hallZeit", 8 } }, "Gel\xc3\xa4ut im Takt" },
        { "Achtel-Runden", { { "gelaeut", 1 }, { "schlag", 1 }, { "groesse", 4 }, { "terz", 1 }, { "anschlag", 0.7f }, { "daempfung", 0.1f }, { "hall", 0.45f }, { "volume", -2.4f } }, "Gel\xc3\xa4ut im Takt" },
        { "Triolen-Wechsel", { { "gelaeut", 2 }, { "schlag", 2 }, { "groesse", 5 }, { "material", 0.25f }, { "anschlag", 0.6f }, { "hall", 0.5f } }, "Gel\xc3\xa4ut im Takt" },
        { "Zufallsspiel", { { "gelaeut", 3 }, { "schlag", 1 }, { "groesse", 2.2f }, { "terz", 1 }, { "material", 0.5f }, { "anschlag", 0.75f }, { "daempfung", 0.2f }, { "hall", 0.45f }, { "volume", -0.3f } }, "Gel\xc3\xa4ut im Takt" },
    };
}
