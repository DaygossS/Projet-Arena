#ifndef CHARACTER_H
#define CHARACTER_H

#include <string>
using namespace std;

class Character {
protected:
    string name;
    int hp;
    int attackPower;

public:
    Character(string n, int h, int ap);
    virtual ~Character() = default;

    virtual void attack(Character& target);
    bool isAlive() const;

    string getName() const;
    int getHP() const;
};

#endif
