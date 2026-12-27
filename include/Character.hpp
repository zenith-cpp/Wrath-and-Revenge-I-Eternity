#pragma once
#include <string>

struct Attributes {
    int strength = 0;
    int intelligence = 0;
    int endurance = 0;
    int willpower = 0;
    int dexterity = 0;
};


class Character {
public:
    Character(std::string name, Attributes attributes);

    void add_strength(int amount);
    void add_intelligence(int amount);
    void add_endurance(int amount);
    void add_willpower(int amount);
    void add_dexterity(int amount);

    void heal(int amount);
    void take_damage(int amount);

    int overall_damage(int weapon_damage) const;
    int max_health() const;
    int get_health() const;

    void level_up(int amount);
    void gain_xp(int amount);

    void print_stats() const;
    
private:
    std::string name;
    Attributes given_attributes;
    int health = 0;
    int level = 1;
    int xp = 0;
    int xp_required = 100;
};