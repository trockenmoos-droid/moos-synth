#pragma once

// Weitere Werkspresets, nach Kategorien. Angefuegt hinter den ersten Presets, damit deren Nummern gleich bleiben.
// firstCategories: Kategorien der urspruenglichen Presets, in ihrer Reihenfolge.
static const char* const firstCategories[] = { "H\xc3\xb6rner", "H\xc3\xb6rner", "Bordun", "Ritual & D\xc3\xbcster", "H\xc3\xb6rner", "Ritual & D\xc3\xbcster", "Heer", "Bass & Kurz" };

static std::vector<tmk::Preset> morePresets()
{
    return {
        { "Hirschruf", { { "growl", 0.6f }, { "zunge", 0.1f }, { "hell", 0.45f }, { "anblasen", 0.8f }, { "attack", 0.15f }, { "release", 0.6f }, { "bordun", 0 }, { "hall", 0.6f }, { "alter", 0.2f } }, "H\xc3\xb6rner" },
        { "Bronze im Morgenlicht", { { "growl", 0.1f }, { "zunge", 0.05f }, { "hell", 0.7f }, { "anblasen", 0.3f }, { "bordun", 0.15f }, { "attack", 0.12f }, { "release", 0.8f }, { "rost", 0 }, { "erde", 0.05f }, { "hall", 0.4f } }, "H\xc3\xb6rner" },
        { "Luren-Paar", { { "heer", 0.35f }, { "zerstreuung", 0.2f }, { "growl", 0.12f }, { "zunge", 0 }, { "hell", 0.4f }, { "anblasen", 0.25f }, { "bordun", 0 }, { "attack", 0.18f }, { "release", 0.9f }, { "hall", 0.5f } }, "H\xc3\xb6rner" },
        { "Gestopftes Horn", { { "hell", 0.12f }, { "growl", 0.25f }, { "zunge", 0.15f }, { "anblasen", 0.5f }, { "bordun", 0 }, { "attack", 0.05f }, { "release", 0.25f }, { "hall", 0.25f } }, "H\xc3\xb6rner" },
        { "Dudelsackwiese", { { "carnyx", 0.6f }, { "growl", 0.1f }, { "zunge", 0.7f }, { "hell", 0.75f }, { "bordun", 0.7f }, { "quinte", 0.9f }, { "attack", 0.03f }, { "release", 0.2f }, { "erde", 0.05f }, { "rost", 0 }, { "hall", 0.25f }, { "volume", -4.3f } }, "Bordun" },
        { "Ewiger Grundton", { { "carnyx", 0 }, { "bordun", 1 }, { "quinte", 0.4f }, { "attack", 2 }, { "release", 4 }, { "erde", 0.15f }, { "alter", 0.4f }, { "hall", 0.6f }, { "volume", -0.1f } }, "Bordun" },
        { "Offene Quinte in A", { { "carnyx", 0.25f }, { "hell", 0.3f }, { "bordun", 0.85f }, { "bordunTon", 9 }, { "quinte", 1 }, { "attack", 0.6f }, { "release", 2.5f }, { "rost", 0.05f }, { "hall", 0.5f }, { "volume", -3.1f } }, "Bordun" },
        { "Schlachtreihe", { { "heer", 1 }, { "zerstreuung", 0.8f }, { "growl", 0.8f }, { "zunge", 0.7f }, { "hell", 0.8f }, { "anblasen", 0.9f }, { "bordun", 0 }, { "attack", 0.04f }, { "release", 0.4f }, { "hall", 0.45f } }, "Heer" },
        { "Ferner Zug", { { "heer", 0.8f }, { "zerstreuung", 1 }, { "growl", 0.25f }, { "hell", 0.2f }, { "anblasen", 0.3f }, { "bordun", 0.3f }, { "attack", 0.9f }, { "release", 2.5f }, { "hall", 0.95f }, { "alter", 0.5f } }, "Heer" },
        { "Chor der Bl\xc3\xa4ser", { { "heer", 0.9f }, { "zerstreuung", 0.25f }, { "growl", 0.05f }, { "zunge", 0 }, { "hell", 0.45f }, { "anblasen", 0.15f }, { "bordun", 0 }, { "attack", 0.3f }, { "release", 1.2f }, { "rost", 0 }, { "erde", 0 }, { "hall", 0.55f } }, "Heer" },
        { "Opfermoor", { { "carnyx", 0.4f }, { "growl", 0.7f }, { "hell", 0.15f }, { "bordun", 0.6f }, { "bordunTon", 0 }, { "quinte", 0.2f }, { "erde", 0.9f }, { "alter", 0.9f }, { "attack", 1.8f }, { "release", 4 }, { "hall", 0.85f }, { "volume", -3.3f } }, "Ritual & D\xc3\xbcster" },
        { "Druidennebel", { { "carnyx", 0.3f }, { "growl", 0 }, { "hell", 0.2f }, { "anblasen", 0.6f }, { "bordun", 0.45f }, { "quinte", 0.7f }, { "attack", 2.5f }, { "release", 5 }, { "erde", 0.3f }, { "rost", 0 }, { "alter", 0.4f }, { "hall", 0.9f }, { "volume", -1.5f } }, "Ritual & D\xc3\xbcster" },
        { "Verrostete Klinge", { { "carnyx", 0.9f }, { "rost", 1 }, { "growl", 0.6f }, { "zunge", 0.8f }, { "hell", 0.6f }, { "alter", 0.6f }, { "bordun", 0.1f }, { "hall", 0.3f } }, "Ritual & D\xc3\xbcster" },
        { "Torfbass", { { "carnyx", 0.9f }, { "hell", 0.2f }, { "growl", 0.15f }, { "zunge", 0 }, { "anblasen", 0.1f }, { "attack", 0.005f }, { "release", 0.2f }, { "bordun", 0 }, { "erde", 0.1f }, { "rost", 0.1f }, { "hall", 0.05f } }, "Bass & Kurz" },
        { "Hornstich", { { "carnyx", 1 }, { "heer", 0.4f }, { "zerstreuung", 0.05f }, { "hell", 0.75f }, { "growl", 0.2f }, { "anblasen", 0.6f }, { "attack", 0.005f }, { "release", 0.12f }, { "bordun", 0 }, { "hall", 0.2f } }, "Bass & Kurz" },
        { "Knurrende Sequenz", { { "carnyx", 1 }, { "hell", 0.55f }, { "growl", 1 }, { "zunge", 0.4f }, { "attack", 0.005f }, { "release", 0.08f }, { "bordun", 0 }, { "rost", 0.25f }, { "hall", 0.12f }, { "volume", -7.8f } }, "Bass & Kurz" },
        { "Dolch", { { "carnyx", 0.95f }, { "hell", 0.9f }, { "growl", 0.3f }, { "zunge", 0.9f }, { "anblasen", 0.2f }, { "attack", 0.005f }, { "release", 0.1f }, { "bordun", 0 }, { "rost", 0.5f }, { "erde", 0 }, { "hall", 0.15f } }, "Bass & Kurz" },
        { "Eisenzeit-Streicher", { { "heer", 0.7f }, { "zerstreuung", 0.3f }, { "growl", 0 }, { "zunge", 0 }, { "anblasen", 0.1f }, { "hell", 0.35f }, { "attack", 1.2f }, { "release", 2.5f }, { "bordun", 0.15f }, { "alter", 0.35f }, { "hall", 0.6f } }, "Fl\xc3\xa4" "chen" },
        { "H\xc3\xb6hlenatem", { { "carnyx", 0.5f }, { "growl", 0.1f }, { "hell", 0.1f }, { "anblasen", 0.9f }, { "zunge", 0 }, { "attack", 2 }, { "release", 4 }, { "bordun", 0.25f }, { "erde", 0.2f }, { "hall", 1 } }, "Fl\xc3\xa4" "chen" },
        { "Salzbergnebel", { { "carnyx", 0.45f }, { "heer", 0.5f }, { "zerstreuung", 0.7f }, { "hell", 0.25f }, { "growl", 0.1f }, { "zunge", 0.05f }, { "bordun", 0.35f }, { "quinte", 0.5f }, { "attack", 3 }, { "release", 5 }, { "alter", 0.6f }, { "hall", 0.8f }, { "volume", -2.5f } }, "Fl\xc3\xa4" "chen" },
    };
}
