#include "Player.h"
#include <iostream>
using namespace std;

Player::Player(string n, int h, int ap) : Character(n, h, ap) {}

void Player::heal() {
    int healAmount = 25;
    hp += healAmount;
    cout << name << " se soigne et regagne " << healAmount << " points de vie !" << endl;
}
