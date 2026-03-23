#pragma once

#include <ftxui/component/component.hpp>
#include <ftxui/dom/elements.hpp>
#include <memory>
#include "models/character.hpp"

namespace dnd::ui {

using namespace ftxui;

// A class to manage the character sheet's UI components and rendering logic
class CharacterView {
public:
    CharacterView(std::shared_ptr<dnd::Character> character);

    // Returns the main component containing all inputs and buttons
    Component GetContainer();

    // Returns the renderer for the entire character sheet
    Component GetRenderer();

private:
    std::shared_ptr<dnd::Character> character_;

    // UI Input components
    Component input_name_;
    Component input_race_;
    Component input_class_;

    // Ability score adjustment buttons (stored as pairs of dn/up)
    struct AbilityBtns {
        Component dn;
        Component up;
    };
    std::map<dnd::Ability, AbilityBtns> ability_btns_;

    // Helper for rendering a single ability score row
    Element RenderAbilityRow(dnd::Ability abil);
};

} // namespace dnd::ui
