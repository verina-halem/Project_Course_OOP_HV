#include <iostream>
#include "Warrior.h"
#include "Archer.h"
#include "Mage.h"
#include "Enemy.h"

using namespace std;

int main() {

    Warrior w1("Ali", 300, 25, 10);
    Warrior w2("Moaz", 300, 25, 10);

    Archer a1("Ahmed", 250, 30, 8);
    Mage m1("Mage", 200, 35, 5);
    Enemy e1("Monster", 400, 20, 10);

    w1.showhealth();
    w2.showhealth();
    a1.showhealth();
    m1.showhealth();
    e1.showhealth();

    cout << endl;

    w1.attack(w2);
    w2.specialattack(w1);

    a1.specialattack(e1);
    m1.specialattack(w1);
    e1.specialattack(a1);

    cout << endl;

    w1.showhealth();
    w2.showhealth();
    a1.showhealth();
    m1.showhealth();
    e1.showhealth();

    return 0;
}
