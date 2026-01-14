#include <iostream>
#include <string>

using namespace std;

/* Класс Weapon*/
class Weapon {
private:
    string name;   // 1. все поля закрытые
    int damage;
    float weight;

public:
    // Конструктор
    Weapon(string n, int d, float w) {
        name = n;
        damage = d;
        weight = w;
    }

    Weapon() : Weapon("Unknown", 0, 0.0f) {}

    /* 2. GET-методы */
    string getName() const {
        return name;
    }

    int getDamage() const {
        return damage;
    }

    float getWeight() const {
        return weight;
    }

    /* 3. SET-метод для урона */
    void setDamage(int d) {
        damage = d;
    }

    /* 6. Дружественный класс */
    friend class Characteristic;
};

/* Класс Characteristic */
class Characteristic {
private:
    int strength; // 5. поле "сила"

public:
    // Конструктор
    Characteristic(int s) {
        strength = s;
    }

    /* 7. Метод, использующий оружие */
    int GetDamage(const Weapon& weapon) const {
        // доступ к private-полю damage благодаря friend
        return strength + weapon.damage;
    }
};

/* Класс MyMath */
class MyMath {
public:
    // 10. Статическое поле
    static int callCount;

    /* 9 + 11. Статические методы */
    static int Add(int a, int b) {
        callCount++;
        return a + b;
    }

    static int Sub(int a, int b) {
        callCount++;
        return a - b;
    }

    static int Mult(int a, int b) {
        callCount++;
        return a * b;
    }

    static int Div(int a, int b) {
        callCount++;
        if (b == 0) return 0;
        return a / b;
    }
};

/* Инициализация статического поля */
int MyMath::callCount = 0;

int main() {
    /* 4. Проверка GET и SET */
    Weapon sword("Sword", 20, 3.5f);

    cout << "Название: " << sword.getName() << endl;
    cout << "Урон: " << sword.getDamage() << endl;
    cout << "Вес: " << sword.getWeight() << endl;

    sword.setDamage(30);
    cout << "Новый урон: " << sword.getDamage() << endl;

    cout << endl;

    /* 8. Проверка Characteristic */
    Characteristic hero(15);
    cout << "Общий урон (сила + оружие): "
         << hero.GetDamage(sword) << endl;

    cout << endl;

    /* 12. Проверка MyMath */
    cout << "Add: " << MyMath::Add(5, 3) << endl;
    cout << "Sub: " << MyMath::Sub(10, 4) << endl;
    cout << "Mult: " << MyMath::Mult(2, 6) << endl;
    cout << "Div: " << MyMath::Div(20, 5) << endl;

    cout << endl;

    /* 13. Проверка количества вызовов */
    cout << "Количество вызовов MyMath: "
         << MyMath::callCount << endl;

    return 0;
}