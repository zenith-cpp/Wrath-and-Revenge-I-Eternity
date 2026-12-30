#include "Race.hpp"

/*
Attributes attribute_set_orc;
Attributes attribute_set_elf;
Attributes attribute_set_human;
Attributes attribute_set_hollowborn;
Attributes attribute_set_runeborn;
*/

// Attributes = {strength, intelligence, endurance, willpower, dexterity}
// Orc - High endurance, decent strength, bad at magic
// Elf - High endurance & dexterity, decent intelligence & willpower, low strength
// Hollowborn - High strength & intelligence, low dexterity, exceptionally high willpower
// Runeborn - Low strength & endurance, high willpower & intelligence, decent dexterity
// Human - decent everything

Attributes attribute_set_human      = {6, 6, 5, 7, 6};    // Starting HP: 100
Attributes attribute_set_orc        = {10, 1, 12, 3, 4};  // Starting HP: 170
Attributes attribute_set_elf        = {2, 5, 7, 6, 10};   // Starting HP: 120
Attributes attribute_set_hollowborn = {6, 8, 4, 11, 1};   // Starting HP: 90
Attributes attribute_set_runeborn   = {2, 12, 2, 9, 5};   // Starting HP: 70