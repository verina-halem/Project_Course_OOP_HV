#pragma once
#include "Character.h"
using namespace std;

class BattleSystem
{
private:
    Character &hero;
    Character &enemy;

public:
    BattleSystem(Character &h, Character &e);
    void start();
};