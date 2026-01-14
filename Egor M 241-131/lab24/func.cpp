#include "func.h"   // подключаем свой заголовочный файл
#include <iostream>      // для cout и endl

// Реализация функции в том же пространстве имён
namespace myfunc {

void test(int x) {

    static int prev = 0;
    std::cout << "Сумма: " << prev + x << std::endl;
    prev = x;
}

}