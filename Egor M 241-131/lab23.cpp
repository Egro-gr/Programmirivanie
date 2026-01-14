#include <iostream>

using namespace std;

/* 10–11. Функция с параметром по умолчанию */
int sumToN(int n = 1) {
    if (n <= 0)
        return 0;

    int sum = 0;
    for (int i = 1; i <= n; i++)
        sum += i;

    return sum;
}

/* 12–13. Функция с передачей по ссылке */
void calc(int a, int b, int& sum, int& product) {
    sum = a + b;
    product = a * b;
}

int main() {
    /* 1. Двумерный массив 2x3 */
    int arr2D[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    /* 2. Сумма всех элементов */
    int totalSum = 0;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            totalSum += arr2D[i][j];
        }
    }
    cout << "Сумма всех элементов двумерного массива: " << totalSum << endl;

    /* 3. Одномерный массив из 3 элементов */
    int arr1D[3];

    /* 4. Сумма столбцов */
    for (int j = 0; j < 3; j++) {
        arr1D[j] = arr2D[0][j] + arr2D[1][j];
    }

    /* 5. Вывод одномерного массива */
    cout << "Одномерный массив (суммы столбцов): ";
    for (int i = 0; i < 3; i++) {
        cout << arr1D[i] << " ";
    }
    cout << endl;

    cout << endl;

    /* 6. Переменная float */
    float value = 20.84f;

    /* 7. Две ссылки */
    float& ref1 = value;
    float& ref2 = value;

    /* 8. Изменение через ссылку */
    ref1 = 42.5f;

    /* 9. Проверка */
    cout << "value = " << value << endl;
    cout << "ref1 = " << ref1 << endl;
    cout << "ref2 = " << ref2 << endl;

    cout << endl;

    /* 11. Проверка функции */
    cout << "sumToN(5) = " << sumToN(5) << endl;
    cout << "sumToN() = " << sumToN() << endl;

    cout << endl;

    /* 14. Проверка функции с ссылками */
    int s, p;
    calc(4, 6, s, p);
    cout << "Сумма: " << s << endl;
    cout << "Произведение: " << p << endl;

    cout << endl;

    /* 15. Переменная любого типа */
    char symbol = 'A';
    cout << "Переменная symbol: " << symbol << endl;

    cout << endl;

    /* 16–18. Цикл и области видимости */
    for (int i = 0; i < 3; i++) {
        cout << "arr2D[0][0] = " << arr2D[0][0] << endl;

        /* 17. Переменная внутри цикла */
        int innerVar = 100;

        /* 18. Вывод внутри цикла */
        cout << "innerVar = " << innerVar << endl;
    }

    /*
    Тут будет ошибка компиляции

    cout << innerVar << endl;
    */

    return 0;
}