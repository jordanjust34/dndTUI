#include "models/character.hpp"
#include <cmath>

namespace dnd {

std::string ability_to_string(Ability ability) {
    switch (ability) {
        case Ability::Strength:     return "Strength";
        case Ability::Dexterity:    return "Dexterity";
        case Ability::Constitution: return "Constitution";
        case Ability::Intelligence: return "Intelligence";
        case Ability::Wisdom:       return "Wisdom";
        case Ability::Charisma:     return "Charisma";
    }
    return "Unknown";
}

int AbilityScore::get_modifier() const {
    return std::floor((value - 10) / 2.0);
}

Character::Character() {
    abilities[Ability::Strength]     = {10};
    abilities[Ability::Dexterity]    = {10};
    abilities[Ability::Constitution] = {10};
    abilities[Ability::Intelligence] = {10};
    abilities[Ability::Wisdom]       = {10};
    abilities[Ability::Charisma]     = {10};
}

int Character::get_proficiency_bonus() const {
    return 2 + ((level - 1) / 4);
}

int Character::get_modifier(Ability ability) const {
    return abilities.at(ability).get_modifier();
}

} // namespace dnd
