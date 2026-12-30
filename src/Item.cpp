#include "Item.hpp"
#include <iostream>

// Swords
WeaponConstructor make_wooden_sword() {
    return WeaponConstructor("Wooden Sword", 
        "A simple sword, forged from a wood type.", 
        10, 10, 0, 0);
}
WeaponConstructor make_rusty_iron_sword() {
    return WeaponConstructor("Rusty Iron Sword", 
        "It was an iron sword once. Didn't age well.", 15, 
        35, 0, 0);
}
WeaponConstructor make_iron_sword() {
    return WeaponConstructor("Iron Sword", 
        "Fresh from the anvil!", 20, 90, 0, 0);
}
WeaponConstructor make_steel_sword() {
    return WeaponConstructor(
        "Steel Sword",
        "Shiny, and strong.",
        30, 200, 0, 0
    );
}
WeaponConstructor make_yigmar_dellis_katana() {
    return WeaponConstructor(
        "Yigmar Delli's Katana",
        "This weapon was once wielded by a rogue warrior who abandoned his village, Yigmar Delli.",
        45, 570, 0, 0
    );
}

// Short-swords
WeaponConstructor make_rusty_iron_dagger() {
    return WeaponConstructor("Rusty Iron Dagger", "Old, but still stings.", 6, 12, 15, 0);
}
WeaponConstructor make_iron_dagger() {
    return WeaponConstructor("Iron Dagger", 
        "A shiny dagger made from iron.", 11, 
        30, 15, 0);
}
WeaponConstructor make_steel_dagger() {
    return WeaponConstructor("Steel Dagger", 
        "Made from a hard material. Its grip gives you a better chance to land your attacks.", 
        15, 80, 20, 0);
}
WeaponConstructor make_fire_imbued_dagger() {
    return WeaponConstructor(
        "Fire Imbued Dagger",
        "A Dagger imbued with fire energy, which enhances its damage.",
        25, 235, 15, 0
    );
}

// Spears
WeaponConstructor make_pointy_stick() {
    return WeaponConstructor(
        "Pointy Stick",
        "A stick that is pointy.",
        8,
        10,
        0,
        1
    );
}
WeaponConstructor make_iron_spear() {
    return WeaponConstructor(
        "Iron Spear",
        "A wooden stick with a really pointy, iron tip.",
        14,
        100,
        0,
        1
    );
}
WeaponConstructor make_steel_spear() {
    return WeaponConstructor(
        "Steel Spear",
        "Shiny, with a sharp, steel tip.",
        28,
        220,
        0,
        1
    );
}
WeaponConstructor make_stormforged_spear() {
    return WeaponConstructor(
        "Stormforged Spear",
        "Your strikes are accompanied by lightning.",
        40,
        405,
        0,
        1
    );
}

// Bows
WeaponConstructor make_wooden_bow() {
    return WeaponConstructor(
        "Wooden Bow",
        "A simple bow with a wooden frame. Can reach enemies from further away.",
        6,
        14,
        0,
        2
    );
}
WeaponConstructor make_iron_bow() {
    return WeaponConstructor(
        "Iron Bow",
        "A bow with a strong iron frame. Can handle more pressure.",
        12,
        60,
        0,
        2
    );
}
WeaponConstructor make_steel_bow() {
    return WeaponConstructor(
        "Steel Bow",
        "Can handle a heavier load.",
        25,
        200,
        0,
        2
    );
}
WeaponConstructor make_obsidian_bow() {
    return WeaponConstructor(
        "Obsidian Bow",
        "Can endure the heaviest arrow you can find.",
        35,
        400,
        0,
        2
    );
}

//! Armor
//* Helmet
//? Heavy
ArmorConstructor make_iron_helmet() {
    return ArmorConstructor(
        "Iron Helmet",
        "A helmet made of Iron.",
        3,
        40,
        0,
        0,
        1,
        0,
        0
    );
}
ArmorConstructor make_steel_helmet() {
    return ArmorConstructor(
        "Steel Helmet",
        "Shiny. And durable.",
        5,
        90,
        1,
        0,
        2,
        0,
        0
    );
}
ArmorConstructor make_obsidian_helmet() {
    return ArmorConstructor(
        "Obsidian Helmet",
        "Crafted by elite blacksmiths, this definitely won't disappoint.",
        7,
        180,
        2,
        0,
        3,
        0,
        -1
    );
}
ArmorConstructor make_mask_of_the_stubborn() {
    return ArmorConstructor(
        "Mask of the Stubborn",
        "Everyone whose face this mask ever touched has always been stubborn. The question is, will you be an exception? Increases wearer's physical strength.",
        5,
        220,
        0,
        0,
        2,
        6,
        0
    );
}
ArmorConstructor make_zarvokhic_helmet() {
    return ArmorConstructor(
        "Zarvokhic Helmet",
        "An ancient helmet crafted by ancient blacksmiths.",
        8,
        320,
        3,
        2,
        3,
        2,
        0
    );
}
ArmorConstructor make_gatekeepers_helm() {
    return ArmorConstructor(
        "Gatekeeper's Helm",
        "A helmet once worn by a gatekeeper, who held the gate for too long. Increases the wearer's physical durabilty (endurance).",
        9,
        300,
        1,
        0,
        6,
        2,
        0
    );
}
//? Light
ArmorConstructor make_leather_helmet() {
    return ArmorConstructor(
        "Leather Helmet",
        "A helmet made out of leather",
        2,
        15,
        0,
        0,
        0,
        0,
        1
    );
}
ArmorConstructor make_hat_of_the_brilliant() {
    return ArmorConstructor(
        "Hat of the Brilliant",
        "Low defence, but it will definitely make you smarter. (Intelligence +10)",
        5,
        135,
        0,
        10,
        0,
        0,
        0
    );
}
ArmorConstructor make_padded_hood() {
    return ArmorConstructor(
        "Padded Hood",
        "No description.",
        1,
        8,
        0,
        1,
        0,
        1,
        0
    );
}
ArmorConstructor make_hunters_cowl() {
    return ArmorConstructor(
        "Hunter's Cowl",
        "",
        3,
        110,
        0,
        0,
        0,
        0,
        4
    );
}
ArmorConstructor make_mage_hood() {
    return ArmorConstructor(
        "Mage Hood",
        "A hood given to Mage apprentices.",
        2,
        60,
        0,
        3,
        0,
        1,
        0
    );
}
ArmorConstructor make_archmage_hood() {
    return ArmorConstructor(
        "Archmage Hood",
        "A hood given to skilled mages.",
        4,
        250,
        0,
        7,
        0,
        3,
        0
    );
}

//* Chestplate
//? Heavy
ArmorConstructor make_iron_chestplate() {
    return ArmorConstructor(
        "Iron Chestplate",
        "",
        7,
        90,
        0,
        0,
        2,
        0,
        -1
    );
}
ArmorConstructor make_steel_chestplate() {
    return ArmorConstructor(
        "Steel Chestplate",
        "",
        10,
        200,
        1,
        0,
        3,
        0,
        -1
    );
}
ArmorConstructor make_obsidian_chestplate() {
    return ArmorConstructor(
        "Obsidian Chestplate",
        "Forged by elite blacksmiths, this masterpiece will not disappoint.",
        14,
        400,
        2,
        0,
        5,
        0,
        -2
    );
}
ArmorConstructor make_zarvokhic_chestplate() {
    return ArmorConstructor(
        "Zarvokhic Chestplate",
        "An ancient chestplate crafted by ancient blacksmiths.",
        16,
        700,
        4,
        3,
        5,
        3,
        0
    );
}
ArmorConstructor make_chestplate_of_sisyphus() {
    return ArmorConstructor(
        "Chestplate of Sisyphus",
        "",
        15,
        650,
        3,
        0,
        8,
        6,
        -2
    );
}
//? Light
ArmorConstructor make_mage_robe() {
    return ArmorConstructor(
        "Mage Robe",
        "A robe given to mage apprentices.",
        4,
        90,
        0,
        4,
        0,
        2,
        0
    );
}
ArmorConstructor make_archmage_robe() {
    return ArmorConstructor(
        "Archmage Robe",
        "A robe given to experienced mages.",
        7,
        380,
        0,
        9,
        0,
        5,
        0
    );
}
ArmorConstructor make_leather_chestplate() {
    return ArmorConstructor(
        "Leather Chestplate",
        "",
        4,
        35,
        0,
        0,
        1,
        0,
        1
    );
}
ArmorConstructor make_hunters_vest() {
    return ArmorConstructor(
        "Hunter's Vest",
        "",
        6,
        160,
        0,
        0,
        1,
        0,
        5
    );
}
ArmorConstructor make_runecrafted_tunic() {
    return ArmorConstructor(
        "Runecrafted Tunic",
        "A tunic crafted by Runeborns.",
        6,
        220,
        0,
        7,
        0,
        3,
        0
    );
}
ArmorConstructor make_leather_robe() {
    return ArmorConstructor(
        "Leather Robe",
        "",
        3,
        30,
        0,
        2,
        0,
        1,
        0
    );
}

//* Leg Armor
//? Heavy
ArmorConstructor make_iron_greaves() {
    return ArmorConstructor(
        "Iron Greaves",
        "",
        4,
        55,
        0,
        0,
        1,
        0,
        0
    );
}
ArmorConstructor make_steel_greaves() {
    return ArmorConstructor(
        "Steel Greaves",
        "",
        6,
        130,
        1,
        0,
        2,
        0,
        -1
    );
}
ArmorConstructor make_obsidian_greaves() {
    return ArmorConstructor(
        "Obsidian Greaves",
        "Forged by elite blacksmiths, these greaves will not disappoint.",
        8,
        260,
        2,
        0,
        3,
        0,
        -1
    );
}
ArmorConstructor make_zarvokhic_greaves() {
    return ArmorConstructor(
        "Zarvokhic Greaves",
        "An ancient pair of greaves crafted by ancient blacksmiths.",
        10,
        420,
        3,
        2,
        3,
        2,
        0
    );
}
ArmorConstructor make_greaves_of_sisyphus() {
    return ArmorConstructor(
        "Greaves of Sisyphus",
        "",
        9,
        400,
        2,
        0,
        5,
        4,
        -2
    );
}
//? Light
ArmorConstructor make_leather_greaves() {
    return ArmorConstructor(
        "Leather Greaves",
        "",
        2,
        20,
        0,
        0,
        0,
        0,
        1
    );
}
ArmorConstructor make_runecrafted_pants() {
    return ArmorConstructor(
        "Runecrafted Pants",
        "Pants crafted by runeborns.",
        3,
        150,
        0,
        5,
        0,
        2,
        0
    );
}
ArmorConstructor make_hunters_pants() {
    return ArmorConstructor(
        "Hunter's Pants",
        "",
        4,
        110,
        0,
        0,
        0,
        0,
        4
    );
}

//* Boots
//? Heavy
ArmorConstructor make_iron_boots() {
    return ArmorConstructor(
        "Iron Boots",
        "",
        2,
        30,
        0,
        0,
        1,
        0,
        0
    );
}
ArmorConstructor make_steel_boots() {
    return ArmorConstructor(
        "Steel Boots",
        "",
        4,
        70,
        0,
        0,
        2,
        0,
        0
    );
}
ArmorConstructor make_obsidian_boots() {
    return ArmorConstructor(
        "Obsidian Boots",
        "Forged by elite blacksmiths, these boots will not disappoint.",
        5,
        140,
        1,
        0,
        2,
        0,
        -1
    );
}
ArmorConstructor make_zarvokhic_boots() {
    return ArmorConstructor(
        "Zarvokhic Boots",
        "An ancient pair of boots crafted by ancient blacksmiths.",
        6,
        260,
        2,
        1,
        2,
        1,
        1
    );
}
ArmorConstructor make_boots_of_sisyphus() {
    return ArmorConstructor(
        "Boots of Sisyphus",
        "",
        6,
        250,
        1,
        0,
        4,
        3,
        -1
    );
}
//? Light
ArmorConstructor make_leather_boots() {
    return ArmorConstructor(
        "Leather Boots",
        "",
        1,
        12,
        0,
        0,
        0,
        0,
        1
    );
}
ArmorConstructor make_runecrafted_shoes() {
    return ArmorConstructor(
        "Runecrafted Shoes",
        "Shoes crafted by Runeborns.",
        2,
        100,
        0,
        3,
        0,
        2,
        0
    );
}
ArmorConstructor make_hunters_boots() {
    return ArmorConstructor(
        "Hunter's Boots",
        "",
        3,
        90,
        0,
        0,
        0,
        0,
        3
    );
}

