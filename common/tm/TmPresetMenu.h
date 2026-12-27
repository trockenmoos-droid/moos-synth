#pragma once

#include <juce_gui_basics/juce_gui_basics.h>

namespace tmk
{
    // Werkspresets nach Kategorien als Untermenues; die Nummern (Index + 1) bleiben die der flachen Liste.
    template <typename PresetList>
    inline void addPresetsByCategory (juce::ComboBox& box, const PresetList& presets)
    {
        juce::StringArray cats;
        for (auto& p : presets) cats.addIfNotAlreadyThere (juce::String::fromUTF8 (p.category));
        for (auto& c : cats)
        {
            juce::PopupMenu sub;
            for (int i = 0; i < (int) presets.size(); ++i)
                if (juce::String::fromUTF8 (presets[(size_t) i].category) == c)
                    sub.addItem (i + 1, juce::String::fromUTF8 (presets[(size_t) i].name));
            box.getRootMenu()->addSubMenu (c, sub);
        }
    }

    // Urspruengliche Presets mit Kategorien versehen und die weiteren anhaengen
    template <typename PresetType, size_t N>
    inline std::vector<PresetType> joinPresets (std::vector<PresetType> first, const char* const (&categories)[N], std::vector<PresetType> more)
    {
        jassert (first.size() == N);
        for (size_t i = 0; i < juce::jmin (N, first.size()); ++i) first[i].category = categories[i];
        for (auto& p : more) first.push_back (std::move (p));
        return first;
    }
}
