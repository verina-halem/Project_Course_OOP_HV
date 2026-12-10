#include "Character.h"
#include <iostream>
using namespace std;

Character::Character(string n, int h, int a, int d)
{
    name = n;
    health = h;
    attackPower = a;
    defense = d;
}

void Character::takedamage(int amount)
{

    health = health - amount;
    if (health < 0)
        health = 0;
}
void Character::attack(Character &target)
{
    int damage = attackPower - target.getdefense();
    if (damage < 1)
        damage = 1;
    target.takedamage(damage);
    cout << name << " attacks " << target.getname() << " for " << damage << " damage." << endl;
}
void Character::showhealth()
{
    cout << name << " : " << health << " HP" << endl;
}

string Character::getname()
{
    return name;
}
int Character::getdefense()
{
    return defense;
}
bool Character::isalive() {
    return health > 0;
}