#include "Character.hpp"
#include "Input.hpp"
#include <algorithm>
#include <iostream>
#include <cstdlib>

Character::Character(std::string name, Attributes attributes)
    : name(name), given_attributes(attributes) {
    health = max_health();
}

void Character::add_strength(int amount) {
    given_attributes.strength += amount;
}

void Character::add_intelligence(int amount) {
    given_attributes.intelligence += amount;
}

void Character::add_endurance(int amount) {
    given_attributes.endurance += amount;
}

void Character::add_willpower(int amount) {
    given_attributes.willpower += amount;
}

void Character::add_dexterity(int amount) {
    given_attributes.dexterity += amount;
}

void Character::heal(int amount) {
    health = std::min(max_health(), health + amount);
}

void Character::take_damage(int amount) {
    health = std::max(0, health - amount);
}

int Character::overall_damage(int weapon_damage) const {
    return weapon_damage + given_attributes.strength * 2;
}

int Character::max_health() const {
    return 80 + given_attributes.endurance * 6;
}

int Character::get_health() const {
    return health;
}

void Character::level_up(int amount) {
    if (amount <= 0) return;
    std::cout << "You leveled up! (" << amount << "x)\n";

    for (int i = 0; i < amount; i++) {
        system("clear || cls");
        std::cout << "1. Strength (Currently " << given_attributes.strength << ")\n"
                  << "2. Intelligence (Currently " << given_attributes.intelligence << ")\n"
                  << "3. Endurance (Currently " << given_attributes.endurance << ")\n"
                  << "4. Willpower (Currently " << given_attributes.willpower << ")\n"
                  << "5. Dexterity (Currently " << given_attributes.dexterity << ")\n"
                  << "You have " << amount - i << " points to spend.\n";

        int answer = read_choice(1, 5, "");
        if (answer == 1) add_strength(5);
        if (answer == 2) add_intelligence(5);
        if (answer == 3) {
            add_endurance(5);
            health = max_health();
        }
        if (answer == 4) add_willpower(5);
        if (answer == 5) add_dexterity(5);
    }
}

void Character::gain_xp(int amount) {
    xp += amount;
    int levels_gained = 0;

    while (xp >= xp_required) {
        xp -= xp_required;
        xp_required += 50;
        level++;
        levels_gained++;
    }

    level_up(levels_gained);
}

void Character::print_stats() const {
    std::cout << "=== " << name << " ===\n"
              << "Level:        " << level << '\n'
              << "XP:           " << xp << " / " << xp_required << '\n'
              << "Health:       " << health << " / " << max_health() << '\n'
              << "Strength:     " << given_attributes.strength << '\n'
              << "Intelligence: " << given_attributes.intelligence << '\n'
              << "Endurance:    " << given_attributes.endurance << '\n'
              << "Willpower:    " << given_attributes.willpower << '\n'
              << "Dexterity:    " << given_attributes.dexterity << '\n';
}