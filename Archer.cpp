#include "Archer.h"
#include <iostream>
using namespace std;

Archer::Archer(string n, int h, int a, int d) : Character(n, h, a, d) {}

void Archer::specialattack(Character& target) {
    int damage = attackPower * 2 - target.getdefense();

    if (damage < 1) damage = 1;

    target.takedamage(damage);

    cout << name << " shoots an arrow at "
         << target.getname()
         << " for " << damage << " damage." << endl;
}
