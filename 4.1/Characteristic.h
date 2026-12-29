#pragma once

class Weapon; // предварительное объ€вление

class Characteristic {
private:
    int strength;

public:
    Characteristic(int strength);

    // —умма силы персонажа и урона оружи€
    int GetDamage(const Weapon& weapon) const;

    friend class Weapon; // взаимна€ дружба (не об€зательна, но симметрично)
};