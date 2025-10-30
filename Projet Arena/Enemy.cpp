#include "Enemy.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

Enemy::Enemy(string n, int h, int ap) : Character(n, h, ap) {}

void Enemy::taunt() {
    string insults[] = {
        "Tu n es pas de taille face a moi !",
        "Prepares-toi a souffrir !",
        "Je vais te reduire en miettes !",
        "Tu n arriveras pas a me battre !",
        "Suis-je reel ?",
        "Laisses moi tranquille !",
        "Pourquoi tu m attaques ?",
        "Tes actions ne seront pas impunnies",
        "Tu as detruit mon village, je vais detruire ta vie !!",
        "Tout est de ta faute !"
    };
    int index = rand() % 10;
    cout << name << " dit : \"" << insults[index] << "\"" << endl;
}
