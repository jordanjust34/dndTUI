#pragma once

#include <string>
#include <vector>
#include <map>

namespace dnd {

enum class Ability {
    Strength,
    Dexterity,
    Constitution,
    Intelligence,
    Wisdom,
    Charisma
};

std::string ability_to_string(Ability ability);

struct AbilityScore {
    int value = 10;
    int get_modifier() const;
};

class Character {
public:
    std::string name = "New Hero";
    std::string race = "Human";
    std::string class_name = "Fighter";
    int level = 1;

    std::map<Ability, AbilityScore> abilities;

    Character();

    int get_proficiency_bonus() const;
    int get_modifier(Ability ability) const;
};

} // namespace dnd
