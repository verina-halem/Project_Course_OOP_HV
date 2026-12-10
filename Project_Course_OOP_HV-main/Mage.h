#pragma once
#include "Character.h"

class Mage : public Character {
public:
    Mage(string n, int h, int a, int d);
    void specialattack(Character& target);
};
