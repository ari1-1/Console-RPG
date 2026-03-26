//
//  main.cpp
//  ConsoleRPG
//
//  Created by ariel ford on 3/10/26.
//

#include <iostream>
#include "Player.h"

using namespace std;

int main() {

    Player hero;
    Player wizard("Gandalf", 120, 15);

    cout << "\n--- Initial Status ---" << endl;
    hero.displayStatus();
    wizard.displayStatus();

    cout << "\n--- Hero takes damage! ---" << endl;
    hero.takeDamage(25);
    hero.displayStatus();

    cout << "\n--- Wizard takes damage! ---" << endl;
    wizard.takeDamage(150);
    wizard.displayStatus();

    return 0;
}
