#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Player.h"
#include "Enemy.h"
using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(0)));

    cout << "=== Simulateur de Combat ===" << endl;

    Player player("Hero", 200, 20);
    Enemy enemy("Nain", 150, 18);

    while (player.isAlive() && enemy.isAlive()) {
        cout << "\n--- Nouveau Tour ---" << endl;
        cout << player.getName() << " (HP: " << player.getHP() << ")"
            << " vs " << enemy.getName() << " (HP: " << enemy.getHP() << ")" << endl;

        // Tour du joueur
        cout << endl << "Choisissez une action : " << endl;
        cout << "1. Attaquer" << endl << "2. Se soigner " << endl;
        int choix;
        cin >> choix;

        if (choix == 1) {
            player.attack(enemy);
        }
        else if (choix == 2) {
            player.heal();
        }
        else {
            cout << "Action invalide !" << endl;
        }

        if (!enemy.isAlive()) {
            cout << enemy.getName() << " est vaincu !" << endl;
            break;
        }

        // Tour de l'ennemi
        enemy.taunt();
        enemy.attack(player);

        if (!player.isAlive()) {
            cout << player.getName() << " est tombe au combat !" << endl;
            cout << enemy.getName() << " dit : \"" << "AHAH j ai gagne, je t avais prevenu pourtant !"<< "\"" << endl;
            break;
        }
    }

    cout << endl << "=== Fin du combat ===" << endl;
    return 0;
}
