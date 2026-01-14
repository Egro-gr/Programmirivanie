#include <iostream>
#include "Weapon.h"

using namespace std;

int main() {
    Weapon sword("Sword", 25, 3.5f);
    Weapon* axe = new Weapon("Axe", 40, 6.0f);

    sword.printInfo();
    cout << endl;

    axe->printInfo();
    cout << endl;

    cout << "Суммарный вес: "
         << sword.totalWeight(*axe) << endl;

    delete axe; // вызов деструктора

    cout << "Конец программы" << endl;
    return 0;
}