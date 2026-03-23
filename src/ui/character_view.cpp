#include "ui/character_view.hpp"
#include <ftxui/component/component.hpp>
#include <ftxui/dom/elements.hpp>
#include <ftxui/screen/color.hpp>
#include <memory>
#include <string>

namespace dnd::ui {

using namespace ftxui;

CharacterView::CharacterView(std::shared_ptr<dnd::Character> character) 
    : character_(character) {
    
    // Create inputs
    input_name_ = Input(&character_->name, "Enter Name");
    input_race_ = Input(&character_->race, "Enter Race");
    input_class_ = Input(&character_->class_name, "Enter Class");

    // Initialize ability buttons for all 6 scores
    auto abilities = {
        Ability::Strength, Ability::Dexterity, Ability::Constitution, 
        Ability::Intelligence, Ability::Wisdom, Ability::Charisma
    };

    for (auto abil : abilities) {
        auto dn = Button("-", [this, abil] { character_->abilities[abil].value--; });
        auto up = Button("+", [this, abil] { character_->abilities[abil].value++; });
        ability_btns_[abil] = {dn, up};
    }
}

Component CharacterView::GetContainer() {
    auto v_container = Container::Vertical({
        input_name_,
        input_race_,
        input_class_
    });

    // Add ability button pairs to the vertical container
    for (auto& [abil, btns] : ability_btns_) {
        v_container->Add(Container::Horizontal({btns.dn, btns.up}));
    }

    return v_container;
}

Element CharacterView::RenderAbilityRow(Ability abil) {
    int val = character_->abilities[abil].value;
    int mod = character_->abilities[abil].get_modifier();
    std::string mod_str = (mod >= 0 ? "+" : "") + std::to_string(mod);
    
    auto& btns = ability_btns_[abil];

    return hbox({
        text(dnd::ability_to_string(abil)) | size(WIDTH, EQUAL, 15),
        separator(),
        btns.dn->Render(),
        text(" " + std::to_string(val) + " ") | size(WIDTH, EQUAL, 5),
        btns.up->Render(),
        separator(),
        text(" Mod: " + mod_str) | color(Color::Green),
    }) | border;
}

Component CharacterView::GetRenderer() {
    return Renderer(GetContainer(), [this] {
        return vbox({
            text(" DnD Character Builder ") | bold | center | border,
            hbox({
                vbox({
                    text(" Basic Info ") | bold,
                    hbox(text(" Name: "), input_name_->Render()),
                    hbox(text(" Race: "), input_race_->Render()),
                    hbox(text(" Class:"), input_class_->Render()),
                }) | border | flex,
                vbox({
                    text(" Derived Stats ") | bold,
                    text(" Level: " + std::to_string(character_->level)),
                    text(" Proficiency: +" + std::to_string(character_->get_proficiency_bonus())),
                }) | border | flex,
            }),
            vbox({
                text(" Ability Scores ") | bold,
                RenderAbilityRow(Ability::Strength),
                RenderAbilityRow(Ability::Dexterity),
                RenderAbilityRow(Ability::Constitution),
                RenderAbilityRow(Ability::Intelligence),
                RenderAbilityRow(Ability::Wisdom),
                RenderAbilityRow(Ability::Charisma),
            })
        });
    });
}

} // namespace dnd::ui
