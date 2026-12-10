#include "BattleSystem.h"
#include <iostream>
using namespace std;

BattleSystem::BattleSystem(Character &h, Character &e) : hero(h), enemy(e) {}

void BattleSystem::start()
{
    cout << "Battle Start!" << endl;
    int round = 1;

    while (hero.isalive() && enemy.isalive())
    {
        cout << "\n Round" << " " << round << endl;
        hero.showhealth();
        enemy.showhealth();
        cout << "\nChoose action:" << endl;
        cout << "1. Normal Attack" << endl;
        cout << "2. Special Attack" << endl;
        int choice;
        cin >> choice;
        if (choice == 2)
            hero.specialattack(enemy);
        else
            hero.attack(enemy);
        if (enemy.isalive())
        {
            if (round % 2 == 0)
                enemy.specialattack(hero);
            else
                enemy.attack(hero);
        }
        round++;
    }
    cout << "\n Battle End " << endl;
    hero.showhealth();
    enemy.showhealth();

    if (hero.isalive())
        cout << hero.getname() << " wins!" << endl;
    else
        cout << enemy.getname() << " wins!" << endl;
}
