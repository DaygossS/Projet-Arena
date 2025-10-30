#include "Character.h"
#include <iostream>
using namespace std;

Character::Character(string n, int h, int ap) {
    name = n;
    hp = h;
    attackPower = ap;
}

void Character::attack(Character& target) {
    cout << name << " attaque " << target.getName() << " et inflige "
        << attackPower << " points de degats !" << endl;
    target.hp -= attackPower;
    if (target.hp < 0) target.hp = 0;
}

bool Character::isAlive() const {
    return hp > 0;
}

string Character::getName() const {
    return name;
}

int Character::getHP() const {
    return hp;
}
