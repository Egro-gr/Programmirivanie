#include <iostream>

using namespace std;

/* 1. Функция, принимающая два указателя (начало и конец)
      и возвращающая сумму элементов массива*/
int sumArray(int* begin, int* end) {
    int sum = 0;

    for (int* p = begin; p != end; ++p) {
        sum += *p; 
    }

    return sum;
}

/* 3. Функции суммы и разности*/
int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

/*4–5. Функция, возвращающая указатель на функцию*/
int (*selectOperation(char op))(int, int) {
    if (op == '+')
        return add;   
    else if (op == '-')
        return sub;   
    else
        return nullptr; 
}

int main() {
    /* 2. Проверка функции суммы массива*/
    int arr[] = {1, 2, 3, 4, 5};

    int result = sumArray(arr, arr + 5);
    cout << "Сумма элементов массива: " << result << endl;

    cout << endl;

    /* 6. Проверка функции, возвращающей указатель*/
    char operation = '+';

    // получаем указатель на функцию
    int (*func)(int, int) = selectOperation(operation);

    if (func != nullptr) {
        int value = func(10, 5); // вызов функции по указателю
        cout << "Результат операции: " << value << endl;
    }

    cout << endl;

    /*7. Динамический указатель типа float*/
    float* p = new float(20.84f);

    /* 8. Вывод и освобождение памяти */
    cout << "Динамическое значение: " << *p << endl;

    delete p; // освобождаем память
    p = nullptr; // хорошая практика

    return 0;
}