//
//  Player.h
//  ConsoleRPG
//
//  Created by ariel ford on 3/10/26.
//

#ifndef PLAYER_H
#define PLAYER_H

#include <string>

class Player {
private:
    std::string name;
    int health;
    int maxHealth;
    int attackPower;

public:
    Player();
    Player(std::string name, int health, int attackPower);
    ~Player();

    void takeDamage(int damage);

    std::string getName() const;
    int getHealth() const;
    int getMaxHealth() const;
    int getAttackPower() const;

    void displayStatus() const;
};

#endif
