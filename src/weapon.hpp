
#pragma once

#include "weapon_component.hpp"
#include <iostream>
#include <string>

class Weapon {


    WeaponComponent *weapon;

public:
    Weapon(std::string name, int damage);

    ~Weapon();

    std::string getWeaponName();
};