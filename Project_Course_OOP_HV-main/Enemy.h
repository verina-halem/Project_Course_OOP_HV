#pragma once
#include "Character.h"

class Enemy : public Character {
public:
    Enemy(string n, int h, int a, int d);
    void specialattack(Character& target);
};
