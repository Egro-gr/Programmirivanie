#ifndef WEAPON_H
#define WEAPON_H
// Защита от повторного подключения

#include <string>

using std::string;

/* Объявление класса Weapon */
class Weapon {
private:
    string name;
    int damage;
    float weight;

public:
    // Конструкторы
    Weapon(string n, int d, float w);
    Weapon();

    // Деструктор
    ~Weapon();

    // Методы
    void printInfo() const;

    bool canLift(float maxWeight) const;

    float totalWeight(float otherWeight) const;
    float totalWeight(const Weapon& other) const;
};

#endif