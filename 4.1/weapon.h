#pragma once

#include <string>

class Characteristic; // предварительное объявление для friend

class Weapon {
private:
    std::string name;
    int damage;
    double weight;

public:
    // Конструкторы
    Weapon(const std::string& name, int damage, double weight);
    Weapon();
    ~Weapon();

    // GET-методы
    std::string getName() const;
    int getDamage() const;
    double getWeight() const;

    // SET-метод для урона
    void setDamage(int newDamage);

    // Прежние методы
    void print() const;
    bool canLift(double maxWeight) const;
    double totalWeight(const Weapon& other) const;
    double totalWeight(double otherWeight) const;

    // Дружественный класс
    friend class Characteristic;
};