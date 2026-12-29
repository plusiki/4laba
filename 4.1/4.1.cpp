#include "Weapon.h"
#include "Characteristic.h"
#include "MyMath.h"
#include <iostream>

int main() {
    setlocale(LC_ALL, "Russian");

    std::cout << "=== Проверка GET/SET методов Weapon ===" << std::endl;
    {
        Weapon sword("Топор", 25, 4.2);

        std::cout << "Название: " << sword.getName() << std::endl;
        std::cout << "Урон: " << sword.getDamage() << std::endl;
        std::cout << "Вес: " << sword.getWeight() << std::endl;

        sword.setDamage(40);
        std::cout << "После setDamage(40) -> Урон: " << sword.getDamage() << std::endl;
    }

    std::cout << "\n=== Проверка Characteristic::GetDamage ===" << std::endl;
    {
        Weapon axe("Секира", 30, 7.5);
        Characteristic hero(15);

        std::cout << "Сила персонажа: 15, урон секиры: " << axe.getDamage() << std::endl;
        std::cout << "Суммарный урон (GetDamage): " << hero.GetDamage(axe) << std::endl;
    }

    std::cout << "\n=== Проверка MyMath ===" << std::endl;
    std::cout << "Add(10, 5)  = " << MyMath::Add(10, 5) << std::endl;
    std::cout << "Sub(10, 5)  = " << MyMath::Sub(10, 5) << std::endl;
    std::cout << "Mult(10, 5) = " << MyMath::Mult(10, 5) << std::endl;
    std::cout << "Div(10, 5)  = " << MyMath::Div(10, 5) << std::endl;

    std::cout << "Количество вызовов методов MyMath: "
        << MyMath::getCallCount() << std::endl;

    return 0;
}