#pragma once
#include <string>
#include <iostream>
#include <random>
#include <memory>

namespace homework {

// Random generator
inline std::random_device rd;
inline std::mt19937 gen(rd());
inline std::uniform_real_distribution<double> dist(0.0, 1.0);

// Base class
struct Entity {
    explicit Entity(const std::string name) : name{std::move(name)} {}
    virtual ~Entity() = default;
    virtual void attack() const = 0;
    virtual std::unique_ptr<Entity> clone() const = 0;
    std::string getName() const { return name; }

protected:
    std::string name;
};

// ----------------------
// Knight
// ----------------------
struct Knight : public Entity {
    explicit Knight(const std::string& name);
    void attack() const override;
    std::unique_ptr<Entity> clone() const override;
    void setWeapon(const std::string& w);

private:
    std::string weapon;
};

// ----------------------
// Sorcerer
// ----------------------
struct Sorcerer : public Entity {
    explicit Sorcerer(const std::string& name);
    void attack() const override;
    std::unique_ptr<Entity> clone() const override;
    void setAbility(const std::string& a);

private:
    std::string ability;
};

// ----------------------
// Duel template
// ----------------------
template <typename T1, typename T2>
struct Duel {
    Duel(T1* e1, T2* e2) : entity1(e1), entity2(e2) {}
    std::unique_ptr<Entity> fight() {
        entity1->attack();
        entity2->attack();
        Entity* winnerPtr = (dist(gen) < 0.5) ? static_cast<Entity*>(entity1) : static_cast<Entity*>(entity2);
        std::cout << winnerPtr->getName() << " wins the duel!\n";
        return winnerPtr->clone();
    }

private:
    T1* entity1;
    T2* entity2;
};

} // namespace homework
