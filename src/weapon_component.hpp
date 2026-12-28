#pragma once


#include <iostream>



struct WeaponComponent {
    
    std::string name;
    int damage;
    
    WeaponComponent(std::string name, int damage) {
        this->name = name;
        this->damage = damage;
    }
    
    
};