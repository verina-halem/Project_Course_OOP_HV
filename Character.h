#pragma once
#include <iostream>
using namespace std;
class Character
{
protected:
    string name;
    int health;
    int attackPower;
    int defense;

public:
    Character(string n, int h, int a, int d);
    
        void takedamage(int amount);
        void attack(Character & target);
        virtual void specialattack(Character & target) = 0 ;
        void showhealth();

        bool isalive();
        string getname();
        int getdefense();
    
};
