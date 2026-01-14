#include <iostream>
#include <string>

using namespace std;

/* 1. Класс оружия */
class Weapon {
private:
    string name;   // название
    int damage;    // урон
    float weight;  // вес

public:
    /* 2. Конструктор с параметрами */
    Weapon(string n, int d, float w) {
        name = n;
        damage = d;
        weight = w;
    }

    /* 3. Конструктор без параметров
       вызывает конструктор с параметрами */
    Weapon() : Weapon("Unknown", 0, 0.0f) {
    }

    /* Метод для вывода данных */
    void printInfo() {
        cout << "Название: " << name << endl;
        cout << "Урон: " << damage << endl;
        cout << "Вес: " << weight << endl;
    }
};

int main() {
    /* 4. Создание объектов */
    Weapon sword("Sword", 25, 3.5f); // с параметрами
    Weapon nullWeapon;            // без параметров

    /* 5. Вывод значений */
    cout << "Оружие 1:" << endl;
    sword.printInfo();

    cout << endl;

    cout << "Оружие 2:" << endl;
    nullWeapon.printInfo();

    return 0;
}