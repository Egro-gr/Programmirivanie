#include <iostream>      // стандартный ввод/вывод
#include "func.h"  // подключаем нашу функцию

// 5. Макрос для вычисления суммы двух чисел
#define SUM(a, b) ((a) + (b))

int main() {
    // 3. Несколько вызовов функции с разными значениями
    myfunc::test(5);    // 0 + 5 = 5 => prev = 5
    myfunc::test(10);   // 5 + 10 = 15 => prev = 10
    myfunc::test(3);    // 10 + 3 = 13 => prev = 3

    // Проверка работы макроса
    int result = SUM(4, 6);
    std::cout << "SUM(4, 6) = " << result << std::endl;

    return 0;
}
