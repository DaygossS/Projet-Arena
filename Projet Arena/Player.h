#pragma once
#ifndef PLAYER_H
#define PLAYER_H

#include "Character.h"

class Player : public Character {
public:
    Player(string n, int h, int ap);
    void heal();
};

#endif
