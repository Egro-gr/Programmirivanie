#include <iostream>

using namespace std;

int main() {
    /* 1. Ввод положительного целого числа */
    int n;

    while (true) {
        cout << "Введите целое положительное число: ";
        cin >> n;

        if (n > 0) {
            break; // корректный ввод — выходим из цикла
        }

        cout << "Число должно быть положительным. Повторите ввод." << endl;
    }

    /* 2. Сумма чисел от 1 до n */
    int sum = 0;
    cout << "Сумма: ";

    for (int i = 1; i <= n; i++) {
        sum += i;
        cout << i;
        if (i != n) cout << " + ";
    }

    cout << " = " << sum << endl;

    cout << endl;

    /* 3. Массив из 10 чисел */
    int arr[10] = { 5, 12, 7, 3, 9, 20, 4, 11, 6, 8 };

    /* 4. Вывод всех элементов массива */
    cout << "Массив: ";
    for (int i = 0; i < 10; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    /* 5. Элементы на чётных позициях */
    cout << "Элементы на чётных позициях: ";
    for (int i = 0; i < 10; i++) {
        if (i % 2 == 0) {
            cout << arr[i] << " ";
        }
    }
    cout << endl;

    /* 6. Сумма элементов на нечётных позициях */
    int oddSum = 0;
    for (int i = 0; i < 10; i++) {
        if (i % 2 != 0) {
            oddSum += arr[i];
        }
    }

    cout << "Сумма элементов на нечётных позициях: " << oddSum << endl;

    return 0;
}