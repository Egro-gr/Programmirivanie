#include <iostream>

using namespace std;

int main() {
    /* 1. Ввод двух чисел */
    double a, b;
    cout << "Введите два числа: ";
    cin >> a >> b;

    /* 2. Среднее арифметическое */
    double avg = (a + b) / 2;
    cout << "Среднее арифметическое: " << avg << endl;

    /* 3–4. Ввод операции */
    char op;
    cout << "Введите операцию (+, -, *, /): ";
    cin >> op;

    /*
    5. РЕАЛИЗАЦИЯ ЧЕРЕЗ if

    if (op == '+')
        cout << "Результат: " << a + b << endl;
    else if (op == '-')
        cout << "Результат: " << a - b << endl;
    else if (op == '*')
        cout << "Результат: " << a * b << endl;
    else if (op == '/')
        cout << "Результат: " << a / b << endl;
    else
        cout << "Неизвестная операция" << endl;
    */

    /* 6. Реализация через switch-case */
    switch (op) {
        case '+':
            cout << "Результат: " << a + b << endl;
            break;
        case '-':
            cout << "Результат: " << a - b << endl;
            break;
        case '*':
            cout << "Результат: " << a * b << endl;
            break;
        case '/':
            if (b != 0)
                cout << "Результат: " << a / b << endl;
            else
                cout << "Ошибка: деление на ноль" << endl;
            break;
        default:
            cout << "Неизвестная операция" << endl;
    }

    return 0;
}