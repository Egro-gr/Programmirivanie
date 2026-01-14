#include <iostream>
#include <string>

using namespace std;

/* Перечисление типов оружия */
enum WeaponType {
    ONEHANDED,
    TWOHANDED,
    BOW,
    CROSSBOW
};

/* Базовый класс Weapon */
class Weapon {
protected:
    string name;
    int damage;
    WeaponType type;

public:
    Weapon(string n, int d, WeaponType t) {
        name = n;
        damage = d;
        type = t;
    }

    Weapon() : Weapon("Unknown", 0, ONEHANDED) {}

    /* 1. Виртуальный метод урона */
    virtual int getDamage() const {
        return damage;
    }

    /* 4. Перегрузка операторов сравнения */
    bool operator>(const Weapon& other) const {
        return getDamage() > other.getDamage();
    }

    bool operator<(const Weapon& other) const {
        return getDamage() < other.getDamage();
    }

    string getName() const {
        return name;
    }
};

/* Дочерний класс MagicWeapon */
class MagicWeapon : public Weapon {
private:
    int bonusDamage;

public:
    MagicWeapon(string n, int d, WeaponType t, int bonus)
        : Weapon(n, d, t) {
        bonusDamage = bonus;
    }

    MagicWeapon() : Weapon(), bonusDamage(0) {}

    /* 2. Переопределение виртуального метода */
    int getDamage() const override {
        return Weapon::getDamage() + bonusDamage;
    }

    int getBonusDamage() const {
        return bonusDamage;
    }
};

int main() {
    /* 3. Проверка виртуального метода */
    Weapon sword("Sword", 30, ONEHANDED);
    MagicWeapon magicSword("Fire Sword", 25, ONEHANDED, 15);

    cout << "Урон обычного оружия: "
         << sword.getDamage() << endl;

    cout << "Урон магического оружия: "
         << magicSword.getDamage() << endl;

    // 25 + 15 = 40

    cout << endl;

    /* 5. Проверка операторов > и < */
    if (magicSword > sword)
        cout << "Магическое оружие сильнее обычного" << endl;
    else
        cout << "Обычное оружие сильнее или равно" << endl;

    Weapon axe("Axe", 45, TWOHANDED);

    if (axe > magicSword)
        cout << "Топор сильнее магического меча" << endl;
    else
        cout << "Магический меч сильнее или равен топору" << endl;

    return 0;
}