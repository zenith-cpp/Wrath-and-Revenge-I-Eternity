#include "Input.hpp"
#include "Character.hpp"
#include "Item.hpp"

int main() {
    ArmorConstructor zarvokhic_helmet = make_zarvokhic_helmet();
    WeaponConstructor yigmar_dellis_katana = make_yigmar_dellis_katana();

    std::cout << zarvokhic_helmet.name << "\n";
    std::cout << "DEFENSE: " << zarvokhic_helmet.defense << "\n";
    std::cout << "Price: " << zarvokhic_helmet.price << "\n";

    std::cout << "\n" << yigmar_dellis_katana.name << "\n";
    std::cout << "Damage: " << yigmar_dellis_katana.damage << "\n";
    std::cout << "Price: " << yigmar_dellis_katana.price << "\n";

    return 0;
}