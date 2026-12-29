#include "Characteristic.h"
#include "Weapon.h"

Characteristic::Characteristic(int strength) : strength(strength) {}

int Characteristic::GetDamage(const Weapon& weapon) const {
    // Доступ к закрытому полю damage класса Weapon — благодаря friend
    return strength + weapon.damage;
}