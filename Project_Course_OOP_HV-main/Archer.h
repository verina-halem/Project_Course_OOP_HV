#pragma once
#include "Character.h"

class Archer : public Character {
public:
    Archer(string n, int h, int a, int d);
    void specialattack(Character& target);
};
