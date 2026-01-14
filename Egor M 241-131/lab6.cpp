#include <iostream>
#include <exception>

using namespace std;

/* 8. Перечисление кодов ошибок */
enum class BirthErrorCode {
    TOO_SMALL_YEAR,
    FUTURE_YEAR,
    NEGATIVE_YEAR
};

/* 8. Собственный класс исключения */
class BirthException : public exception {
private:
    BirthErrorCode code;

public:
    BirthException(BirthErrorCode c) : code(c) {}

    BirthErrorCode getCode() const {
        return code;
    }
};

int main() {
    /* 1–2. Ввод числа 1, 2 или 3 */
    try {
        int number;
        cout << "Введите число 1, 2 или 3: ";
        cin >> number;

        if (number == 1)
            cout << "Один" << endl;
        else if (number == 2)
            cout << "Два" << endl;
        else if (number == 3)
            cout << "Три" << endl;
        else
            throw runtime_error("Некорректное значение");
    }
    catch (const exception& e) {
        cout << e.what() << endl;
    }

    cout << endl;

    /* 3–8. Год рождения + своё исключение */
    try {
        int year;
        const int currentYear = 2025;

        cout << "Введите год рождения: ";
        cin >> year;

        if (year < 0)
            throw BirthException(BirthErrorCode::NEGATIVE_YEAR);

        if (year < 1850)
            throw BirthException(BirthErrorCode::TOO_SMALL_YEAR);

        if (year > currentYear)
            throw BirthException(BirthErrorCode::FUTURE_YEAR);

        /* 7. Корректный ввод */
        cout << "Спасибо!" << endl;
    }
    catch (const BirthException& e) {
        switch (e.getCode()) {
        case BirthErrorCode::NEGATIVE_YEAR:
            cout << "Вы ввели отрицательное число!" << endl;
            break;
        case BirthErrorCode::TOO_SMALL_YEAR:
            cout << "Что-то не верится..." << endl;
            break;
        case BirthErrorCode::FUTURE_YEAR:
            cout << "Вы ещё не родились" << endl;
            break;
        }
    }

    return 0;
}