#include <iostream>
#include <string>

using namespace std;

/* Класс оружия */
class Weapon {
private:
    string name;
    int damage;
    float weight;

public:
    /* Конструктор с параметрами */
    Weapon(string n, int d, float w) {
        name = n;
        damage = d;
        weight = w;
    }

    /* Конструктор без параметров */
    Weapon() : Weapon("Unknown", 0, 0.0f) {
    }

    /* 1. Деструктор */
    ~Weapon() {
        cout << "Удаляется оружие:" << endl;
        cout << "Название: " << name << endl;
        cout << "Урон: " << damage << endl;
        cout << "Вес: " << weight << endl;
    }

    /* Метод вывода данных */
    void printInfo() const {
        cout << "Название: " << name << endl;
        cout << "Урон: " << damage << endl;
        cout << "Вес: " << weight << endl;
    }

    /* 5. Проверка, можно ли поднять оружие */
    bool canLift(float maxWeight) const {
    
        return maxWeight < weight;
    }

    /* 7. Перегрузка: сумма весов (через просто вес) */
    float totalWeight(float otherWeight) const {
        return weight + otherWeight;
    }

    /* 6 + 8. Сумма весов (через объект оружия),
              использует перегруженную функцию */
    float totalWeight(const Weapon& other) const {
        return totalWeight(other.weight);
    }
};

int main() {
    /* 2. Обычный объект */
    cout << "Создание обычного объекта:" << endl;
    Weapon sword("Sword", 25, 3.5f);
    sword.printInfo();

    cout << endl;

    /* 3. Динамический объект */
    cout << "Создание динамического объекта:" << endl;
    Weapon* axe = new Weapon("Axe", 40, 6.0f);
    axe->printInfo();

    cout << endl;

    /* 5. Проверка подъёма оружия */
    float maxWeight = 4.0f;
    cout << "Можно ли поднять sword при лимите 4.0? ";
    cout << (sword.canLift(maxWeight) ? "Нет" : "Да") << endl;

    cout << endl;

    /* 6–8. Проверка суммарного веса */
    cout << "Суммарный вес sword + axe: "
         << sword.totalWeight(*axe) << endl;

    cout << "Суммарный вес sword + 2.0: "
         << sword.totalWeight(2.0f) << endl;

    cout << endl;

    /* 4. Удаление динамического объекта */
    delete axe; // вызов деструктора

    cout << "Конец программы" << endl;
    return 0;
}