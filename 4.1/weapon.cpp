#include "Weapon.h"
#include <iostream>

Weapon::Weapon(const std::string& name, int damage, double weight)
    : name(name), damage(damage), weight(weight) {
}

Weapon::Weapon() : Weapon("Меч", 10, 3.5) {}

Weapon::~Weapon() {
    std::cout << "Удаляется оружие -> Название: " << name
        << ", Урон: " << damage
        << ", Вес: " << weight << std::endl;
}

// GET-методы
std::string Weapon::getName() const { return name; }
int Weapon::getDamage() const { return damage; }
double Weapon::getWeight() const { return weight; }

// SET-метод
void Weapon::setDamage(int newDamage) { damage = newDamage; }

void Weapon::print() const {
    std::cout << "Название: " << name
        << ", Урон: " << damage
        << ", Вес: " << weight << std::endl;
}

bool Weapon::canLift(double maxWeight) const {
    return maxWeight < weight;
}

double Weapon::totalWeight(const Weapon& other) const {
    return totalWeight(other.weight);
}

double Weapon::totalWeight(double otherWeight) const {
    return weight + otherWeight;
}