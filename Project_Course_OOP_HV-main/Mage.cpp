#include "Mage.h"
#include <iostream>
using namespace std;

Mage::Mage(string n, int h, int a, int d) : Character(n, h, a, d) {}

void Mage::specialattack(Character& target) {
    int damage = attackPower * 3 - target.getdefense();

    if (damage < 1) damage = 1;

    target.takedamage(damage);

    cout << name << " uses magic attack on "
         << target.getname()
         << " for " << damage << " damage." << endl;
}
