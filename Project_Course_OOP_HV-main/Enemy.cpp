#include "Enemy.h"
#include <iostream>
using namespace std;

Enemy::Enemy(string n, int h, int a, int d) : Character(n, h, a, d) {}

void Enemy::specialattack(Character& target) {
    int damage = attackPower * 2 - target.getdefense();

    if (damage < 1) damage = 1;

    target.takedamage(damage);

    cout << name << " attacks " << target.getname()
         << " with a powerful attack for "
         << damage << " damage." << endl;
}
