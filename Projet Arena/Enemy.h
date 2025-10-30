#pragma once
#ifndef ENEMY_H
#define ENEMY_H

#include "Character.h"

class Enemy : public Character {
public:
    Enemy(string n, int h, int ap);
    void taunt();
};

#endif
