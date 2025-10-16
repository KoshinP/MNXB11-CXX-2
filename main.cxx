#include "as1.hpp"
#include "as2.hpp"
#include <iostream>

using namespace homework;

int main() {
    // ----------------------
    // Task 1 tests
    // ----------------------
    std::cout << "=== Task 1 ===\n";

    int x = 1, y = 2, z = 3;
    std::cout << "Before swap: " << x << " " << y << " " << z << "\n";
    swap_ptr(&x, &y, &z);
    std::cout << "After swap:  " << x << " " << y << " " << z << "\n";

    UniqueData data(10);
    std::cout << "UniqueData initial: " << data.get() << "\n";
    data.set(42);
    std::cout << "UniqueData updated: " << data.get() << "\n\n";

    // ----------------------
    // Task 2 tests
    // ----------------------
    std::cout << "=== Task 2 ===\n";

    Knight k("Arthur");
    k.setWeapon("Excalibur");

    Sorcerer s("Merlin");
    s.setAbility("Fireball");

    k.attack(); // Arthur swings a Excalibur
    s.attack(); // Merlin casts Fireball

    // Duel
    Duel<Knight, Sorcerer> duel(&k, &s);
    auto winner = duel.fight();

    std::cout << "Winner (from duel object): " << winner->getName() << "\n";

    return 0;
}
