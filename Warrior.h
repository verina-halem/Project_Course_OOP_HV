#pragma once
#include "Character.h"

class Warrior : public Character {
public:
    Warrior(string n, int h , int a , int d);
    void specialattack(Character& target) override;
};