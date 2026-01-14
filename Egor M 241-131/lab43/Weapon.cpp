#include "Weapon.h"
#include <iostream>

using namespace std;

/* Конструктор с параметрами */
Weapon::Weapon(string n, int d, float w) {
    name = n;
    damage = d;
    weight = w;
}

/* Конструктор без параметров */
Weapon::Weapon() : Weapon("Unknown", 0, 0.0f) {
}

/* Деструктор */
Weapon::~Weapon() {
    cout << "Удаляется оружие:" << endl;
    cout << "Название: " << name << endl;
    cout << "Урон: " << damage << endl;
    cout << "Вес: " << weight << endl;
}

/* Вывод информации */
void Weapon::printInfo() const {
    cout << "Название: " << name << endl;
    cout << "Урон: " << damage << endl;
    cout << "Вес: " << weight << endl;
}

/* Проверка допустимого веса */
bool Weapon::canLift(float maxWeight) const {
    return maxWeight < weight;
}

/* Перегрузка: сумма весов */
float Weapon::totalWeight(float otherWeight) const {
    return weight + otherWeight;
}

/* Использование перегрузки */
float Weapon::totalWeight(const Weapon& other) const {
    return totalWeight(other.weight);
}