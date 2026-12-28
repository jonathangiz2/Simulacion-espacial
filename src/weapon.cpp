#include "weapon.hpp"
#include "weapon_component.hpp"

#include <iostream>

Weapon::Weapon(std::string name, int damage) { this->weapon = new WeaponComponent(name, damage); }

Weapon::~Weapon() { delete weapon; }

std::string Weapon::getWeaponName() { return weapon->name; }