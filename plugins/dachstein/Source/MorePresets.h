#pragma once

// Weitere Werkspresets, nach Kategorien. Angefuegt hinter den ersten Presets, damit deren Nummern gleich bleiben.
// firstCategories: Kategorien der urspruenglichen Presets, in ihrer Reihenfolge.
static const char* const firstCategories[] = { "Drones", "Drones", "Eis & Kristall", "Wind & Wetter", "Drones", "Eis & Kristall", "Tief & Dunkel", "Eis & Kristall", "Wind & Wetter", "Bewegt" };

static std::vector<tmk::Preset> morePresets()
{
    return {
        { "Hallst\xc3\xa4tter Gletscher", { { "obertoene", 0.45f }, { "kristall", 0.15f }, { "bewegung", 0.4f }, { "tempo", 0.08f }, { "fels", 0.45f }, { "wind", 0.12f }, { "hall", 0.55f }, { "attack", 5 }, { "release", 9 } }, "Drones" },
        { "Stille am Gosausee", { { "obertoene", 0.12f }, { "kristall", 0.05f }, { "schmelze", 0.4f }, { "wind", 0.05f }, { "knistern", 0 }, { "fels", 0.15f }, { "hall", 0.6f }, { "attack", 2.5f }, { "release", 7 } }, "Drones" },
        { "Morgenr\xc3\xb6te", { { "obertoene", 0.6f }, { "kristall", 0.2f }, { "schmelze", 0.6f }, { "bewegung", 0.45f }, { "tempo", 0.1f }, { "wind", 0.08f }, { "knistern", 0.05f }, { "hall", 0.5f }, { "attack", 6 }, { "release", 10 } }, "Drones" },
        { "Unter dem Eis", { { "fels", 1 }, { "obertoene", 0.08f }, { "teiltoene", 8 }, { "schmelze", 0.7f }, { "wind", 0.05f }, { "windFarbe", 300 }, { "knistern", 0.05f }, { "attack", 4 }, { "release", 8 }, { "hall", 0.5f }, { "volume", -11.6f } }, "Tief & Dunkel" },
        { "Grundgestein", { { "fels", 0.95f }, { "obertoene", 0.3f }, { "teiltoene", 16 }, { "kristall", 0 }, { "bewegung", 0.25f }, { "wind", 0 }, { "knistern", 0 }, { "attack", 0.6f }, { "release", 3 }, { "hall", 0.2f }, { "volume", -12.3f } }, "Tief & Dunkel" },
        { "Gewitter im Tal", { { "fels", 0.8f }, { "kalben", 0.45f }, { "wind", 0.5f }, { "windFarbe", 350 }, { "boeen", 0.8f }, { "obertoene", 0.2f }, { "attack", 3 }, { "release", 9 }, { "hall", 0.7f }, { "volume", -10.5f } }, "Tief & Dunkel" },
        { "Eiszapfen", { { "kristall", 1 }, { "obertoene", 0.7f }, { "spalten", 0.15f }, { "attack", 0.02f }, { "release", 5 }, { "bewegung", 0.2f }, { "fels", 0 }, { "wind", 0 }, { "hall", 0.6f } }, "Eis & Kristall" },
        { "Blaueis", { { "kristall", 0.6f }, { "obertoene", 0.5f }, { "spalten", 0.55f }, { "schmelze", 0.2f }, { "bewegung", 0.5f }, { "tempo", 0.07f }, { "knistern", 0.2f }, { "wind", 0.05f }, { "hall", 0.7f }, { "attack", 2 }, { "release", 11 }, { "volume", -10.4f } }, "Eis & Kristall" },
        { "Gl\xc3\xa4serne Orgel", { { "kristall", 0.3f }, { "spalten", 0.7f }, { "obertoene", 0.65f }, { "bewegung", 0.1f }, { "attack", 0.08f }, { "release", 1.5f }, { "fels", 0.1f }, { "wind", 0 }, { "knistern", 0 }, { "hall", 0.45f } }, "Eis & Kristall" },
        { "Nur Wind", { { "obertoene", 0.02f }, { "fels", 0 }, { "wind", 1 }, { "boeen", 0.7f }, { "windFarbe", 1100 }, { "knistern", 0 }, { "hall", 0.35f }, { "attack", 2 }, { "release", 5 } }, "Wind & Wetter" },
        { "Schneetreiben", { { "wind", 0.7f }, { "windFarbe", 4500 }, { "boeen", 0.6f }, { "knistern", 0.4f }, { "obertoene", 0.35f }, { "kristall", 0.5f }, { "hall", 0.5f }, { "attack", 2.5f }, { "release", 7 } }, "Wind & Wetter" },
        { "Lawinenwarnung", { { "kalben", 1 }, { "wind", 0.4f }, { "boeen", 1 }, { "obertoene", 0.3f }, { "spalten", 0.4f }, { "fels", 0.7f }, { "hall", 0.8f }, { "attack", 1.5f }, { "release", 12 }, { "volume", -14.5f } }, "Wind & Wetter" },
        { "Gletscherbach", { { "tempo", 2.6f }, { "bewegung", 1 }, { "obertoene", 0.7f }, { "kristall", 0.3f }, { "schmelze", 0.2f }, { "attack", 0.3f }, { "release", 2.5f }, { "fels", 0.1f }, { "wind", 0.1f }, { "hall", 0.4f }, { "volume", -5.4f } }, "Bewegt" },
        { "Wolkenschatten", { { "tempo", 0.4f }, { "bewegung", 1 }, { "obertoene", 0.55f }, { "schmelze", 0.6f }, { "breite", 1 }, { "attack", 3 }, { "release", 6 }, { "wind", 0.15f }, { "hall", 0.5f } }, "Bewegt" },
        { "Flimmern", { { "tempo", 3 }, { "bewegung", 0.7f }, { "kristall", 0.7f }, { "spalten", 0.2f }, { "obertoene", 0.8f }, { "teiltoene", 32 }, { "attack", 1 }, { "release", 4 }, { "fels", 0 }, { "hall", 0.55f } }, "Bewegt" },
        { "Firn-Pad", { { "attack", 0.5f }, { "release", 2 }, { "obertoene", 0.4f }, { "kristall", 0.1f }, { "schmelze", 0.5f }, { "bewegung", 0.3f }, { "fels", 0.2f }, { "wind", 0.05f }, { "knistern", 0 }, { "hall", 0.35f } }, "Spielbar & Tasten" },
        { "Bergkristall-Tasten", { { "attack", 0.01f }, { "release", 1.2f }, { "kristall", 0.4f }, { "obertoene", 0.55f }, { "bewegung", 0.15f }, { "fels", 0.1f }, { "wind", 0 }, { "knistern", 0 }, { "hall", 0.3f } }, "Spielbar & Tasten" },
        { "Steinbass", { { "attack", 0.01f }, { "release", 0.4f }, { "fels", 0.9f }, { "obertoene", 0.35f }, { "teiltoene", 12 }, { "bewegung", 0.1f }, { "kristall", 0 }, { "wind", 0 }, { "knistern", 0 }, { "breite", 0.2f }, { "hall", 0.08f }, { "volume", -11.9f } }, "Spielbar & Tasten" },
    };
}
