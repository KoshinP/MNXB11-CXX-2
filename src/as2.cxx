#include "as2.hpp"
#include <memory>
#include <iostream>

namespace homework {

// Knight
Knight::Knight(const std::string& name) : Entity(name) {}

void Knight::attack() const {
    std::cout << name << " swings a " << weapon << "\n";
}

std::unique_ptr<Entity> Knight::clone() const {
    return std::make_unique<Knight>(*this);
}

void Knight::setWeapon(const std::string& w) {
    weapon = w;
}

// Sorcerer
Sorcerer::Sorcerer(const std::string& name) : Entity(name) {}

void Sorcerer::attack() const {
    std::cout << name << " casts " << ability << "\n";
}

std::unique_ptr<Entity> Sorcerer::clone() const {
    return std::make_unique<Sorcerer>(*this);
}

void Sorcerer::setAbility(const std::string& a) {
    ability = a;
}

} // namespace homework
