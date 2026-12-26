#include "Input.hpp"

int read_choice(int min, int max, std::string info) {
    if(info.empty()) {

    } else {
        std::cout << info << "\n";
    }
    int user_choice = -1;

    while(user_choice < min || user_choice > max) {
        std::cout << "> ";
        std::cin >> user_choice;
    
        if(user_choice < min || user_choice > max) {
            std::cout << "Invalid Number." << "\n";
        }
    
    }

    return user_choice;
}