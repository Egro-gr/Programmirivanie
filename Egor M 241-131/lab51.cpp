#include <iostream>
#include <string>

using namespace std;

/* 1. Перечисление типов оружия */
enum WeaponType {
    ONEHANDED,
    TWOHANDED,
    BOW,
    CROSSBOW
};

/* 2. Класс Weapon */
class Weapon {
private:
    string name;
    int damage;
    WeaponType type; // тип оружия

public:
    /* Конструктор с параметрами */
    Weapon(string n, int d, WeaponType t) {
        name = n;
        damage = d;
        type = t;
    }

    /* Конструктор без параметров */
    Weapon() : Weapon("Unknown", 0, ONEHANDED) {}

    /* GET-методы */
    string getName() const {
        return name;
    }

    int getDamage() const {
        return damage;
    }

    WeaponType getType() const {
        return type;
    }
};

/* 4. Структура Player */
struct Player {
    int id;
    string login;
    string password;

    /* 5. Функция вывода данных */
    void printInfo() const {
        cout << "ID: " << id << endl;
        cout << "Login: " << login << endl;
        cout << "Password: " << password << endl;
    }
};

/* 7. Дочерний класс MagicWeapon */
class MagicWeapon : public Weapon {
private:
    int bonusDamage; // 8. дополнительный урон

public:
    /* 9. Конструктор без параметров */
    MagicWeapon() : Weapon(), bonusDamage(0) {}

    /* Конструктор с параметрами */
    MagicWeapon(string n, int d, WeaponType t, int bonus)
        : Weapon(n, d, t) {
        bonusDamage = bonus;
    }

    /* 10. GET-метод */
    int getBonusDamage() const {
        return bonusDamage;
    }
};

int main() {
    /* Создание оружия */
    Weapon sword("Sword", 25, ONEHANDED);

    /* 3. Вывод текстового типа оружия */
    cout << "Тип оружия: ";
    if (sword.getType() == ONEHANDED)
        cout << "Одноручное оружие" << endl;
    else if (sword.getType() == TWOHANDED)
        cout << "Двуручное оружие" << endl;
    else if (sword.getType() == BOW)
        cout << "Лук" << endl;
    else if (sword.getType() == CROSSBOW)
        cout << "Арбалет" << endl;

    cout << endl;

    /* 6. Проверка структуры Player */
    Player player;
    player.id = 1;
    player.login = "Eg0r";
    player.password = "12345";

    cout << "Данные игрока:" << endl;
    player.printInfo();

    cout << endl;

    /* 11. Проверка класса MagicWeapon */
    MagicWeapon magicSword("Fire Sword", 30, ONEHANDED, 15);

    cout << "Магическое оружие:" << endl;
    cout << "Название: " << magicSword.getName() << endl;
    cout << "Базовый урон: " << magicSword.getDamage() << endl;
    cout << "Бонусный урон: " << magicSword.getBonusDamage() << endl;

    return 0;
}