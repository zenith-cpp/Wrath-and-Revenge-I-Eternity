#pragma once
#include <string>

struct WeaponConstructor {
    std::string name;
    std::string description;
    int damage;
    int price;
    int accuracy_bonus;
    int reach;
};

struct ArmorConstructor {
    std::string name;
    std::string description;
    int defense;
    int price;
    int strength_addition;
    int intelligence_addition;
    int endurance_addition;
    int willpower_addition;
    int dexterity_addition;
};

//! Weapons
    //* Swords
WeaponConstructor make_wooden_sword();
WeaponConstructor make_rusty_iron_sword();
WeaponConstructor make_iron_sword();
WeaponConstructor make_steel_sword();
WeaponConstructor make_yigmar_dellis_katana();

    //* Short-swords
WeaponConstructor make_rusty_iron_dagger();
WeaponConstructor make_iron_dagger();
WeaponConstructor make_steel_dagger();
WeaponConstructor make_fire_imbued_dagger();
    
    //* Spears
WeaponConstructor make_pointy_stick();
WeaponConstructor make_iron_spear();
WeaponConstructor make_steel_spear();
WeaponConstructor make_stormforged_spear();
    //* Bows
WeaponConstructor make_wooden_bow();
WeaponConstructor make_iron_bow();
WeaponConstructor make_steel_bow();
WeaponConstructor make_obsidian_bow();

//! ARMOR
//* Helmets
//? Heavy
ArmorConstructor make_iron_helmet();
ArmorConstructor make_steel_helmet();
ArmorConstructor make_obsidian_helmet();
ArmorConstructor make_mask_of_the_stubborn();
ArmorConstructor make_zarvokhic_helmet();
ArmorConstructor make_gatekeepers_helm();
//? Light
ArmorConstructor make_leather_helmet();
ArmorConstructor make_hat_of_the_brilliant();
ArmorConstructor make_padded_hood();
ArmorConstructor make_hunters_cowl();
ArmorConstructor make_mage_hood();
ArmorConstructor make_archmage_hood();

//* Chest-piece
//? Heavy
ArmorConstructor make_iron_chestplate();
ArmorConstructor make_steel_chestplate();
ArmorConstructor make_obsidian_chestplate();
ArmorConstructor make_zarvokhic_chestplate();
ArmorConstructor make_chestplate_of_sisyphus();
//? Light
ArmorConstructor make_mage_robe();
ArmorConstructor make_archmage_robe();
ArmorConstructor make_leather_chestplate();
ArmorConstructor make_hunters_vest();
ArmorConstructor make_runecrafted_tunic(); // pairs with the hat of the brilliant
ArmorConstructor make_leather_robe(); // pairs with padded hood

//* Greaves
//? Heavy
ArmorConstructor make_iron_greaves();
ArmorConstructor make_steel_greaves();
ArmorConstructor make_obsidian_greaves();
ArmorConstructor make_zarvokhic_greaves();
ArmorConstructor make_greaves_of_sisyphus();
//? Light
ArmorConstructor make_leather_greaves();
ArmorConstructor make_runecrafted_pants();
ArmorConstructor make_hunters_pants();

//* Boots
//? Heavy
ArmorConstructor make_iron_boots();
ArmorConstructor make_steel_boots();
ArmorConstructor make_obsidian_boots();
ArmorConstructor make_zarvokhic_boots();
ArmorConstructor make_boots_of_sisyphus();
//? Light
ArmorConstructor make_leather_boots();
ArmorConstructor make_runecrafted_shoes();
ArmorConstructor make_hunters_boots();