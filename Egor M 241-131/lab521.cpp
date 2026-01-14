#include <iostream>
#include <string>

using namespace std;

/* 1. Абстрактный класс Weapon */
class Weapon {
protected:
    string name;

public:
    Weapon(string n) : name(n) {}
    Weapon() : name("Unknown") {}

    /* 1. Чисто виртуальный метод */
    virtual void Attack() = 0;

    virtual ~Weapon() {}
};

/* 2. Магическое оружие */
class MagicWeapon : public Weapon {
public:
    MagicWeapon(string n) : Weapon(n) {}
    MagicWeapon() : Weapon("Magic weapon") {}

    /* 2. Реализация Attack */
    void Attack() override {
        cout << "Атакуем магическим оружием" << endl;
    }
};

/* 5. Одноразовое оружие */
class DisposableWeapon : public Weapon {
private:
    bool used; // 6. флаг использования

public:
    DisposableWeapon(string n)
        : Weapon(n), used(false) {}

    DisposableWeapon()
        : Weapon("Disposable weapon"), used(false) {}

    /* 7. Реализация Attack */
    void Attack() override {
        if (used) {
            cout << "Оружие уже было использовано" << endl;
        } else {
            cout << "Атакуем одноразовым оружием" << endl;
            used = true;
        }
    }
};

/* 9. Шаблон класса Hands */
template <typename Left, typename Right>
class Hands {
private:
    Left left;
    Right right;

public:
    /* 10. Конструктор */
    Hands(Left l, Right r) : left(l), right(r) {}

    /* GET-методы */
    Left getLeft() const {
        return left;
    }

    Right getRight() const {
        return right;
    }

    /* SET-методы */
    void setLeft(Left l) {
        left = l;
    }

    void setRight(Right r) {
        right = r;
    }
};

int main() {
    /* 3. Проверка абстрактного класса */
    // Weapon w; // ошибка

    /* 4. Магическое оружие */
    MagicWeapon magicSword("Fire Sword");
    magicSword.Attack();

    cout << endl;

    /* 8. Одноразовое оружие */
    DisposableWeapon bomb("Bomb");
    bomb.Attack();
    bomb.Attack();

    cout << endl;

    /* 11. Проверка шаблона с оружием */
    Hands<MagicWeapon, DisposableWeapon> weaponHands(
        MagicWeapon("Bow"),
        DisposableWeapon("Grenade")
    );

    weaponHands.getLeft().Attack();
    weaponHands.getRight().Attack();

    cout << endl;

    /* 11. Проверка шаблона с обычными типами */
    Hands<int, int> idHands(101, 202);

    cout << "ID левого оружия: " << idHands.getLeft() << endl;
    cout << "ID правого оружия: " << idHands.getRight() << endl;

    return 0;
}