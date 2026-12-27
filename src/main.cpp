#include "Input.hpp"
#include "Character.hpp"

int main() {
    Character testing_timmy("Testing timmy!", {10, 0, 5, 15, 5});
    testing_timmy.print_stats();
    testing_timmy.gain_xp(300);

    std::cout << testing_timmy.overall_damage(5) << std::endl;

    return 0;
}