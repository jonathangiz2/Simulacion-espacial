#include <iostream>
#include <string>
#include <vector>

#include "inventory_component.hpp"
#include "weapon.hpp"
#include "weapon_component.hpp"

class Entity {
public:
    inline static int id = 0;

    InventoryComponent *inventory;

    Entity() {
        Entity::id++;

        this->inventory = new InventoryComponent();
    }
    ~Entity() { delete inventory; }
};

void showInventorySystem(Entity *entity) {

    for (Weapon *i : entity->inventory->listWeapons) {

        std::cout << "Tienes un " << i->getWeaponName() << std::endl;
    }
}

Weapon *createWeaponLfOne() {

    Weapon *weapon = new Weapon("lf1", 200);

    return weapon;
}

int main() {

    Entity *player = new Entity();

    while (true) {

        for (int i = 0; i < 10; i++) {
            player->inventory->listWeapons.push_back(createWeaponLfOne());
        }
        showInventorySystem(player);

        break;
    }

    for (auto i : player->inventory->listWeapons) {
        delete i;
    }

    delete player;
    player = nullptr;

    return 0;
}
