#include "Warrior.h"
#include <iostream>
using namespace std;

Warrior::Warrior(string n , int h , int a, int d) : Character(n, h, a, d) {}

void Warrior::specialattack(Character& target) {
    int damage = attackPower * 3 - target.getdefense();
    if (damage < 1) damage = 1;
    target.takedamage(damage);
    cout << name << " uses  its special power on " << target.getname()
         << " for " << damage << " damage." << endl;
}
