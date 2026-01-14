#include <iostream>
#include <string>

using namespace std;

int main() {

    // 1. Переменная типа int со значением 150
    int a = 150;

    // 2. Переменная типа float со значением 15.933
    float b = 15.933f;

    // 3. Переменная со значением 250, минимальный подходящий тип
    unsigned char c = 250;

    // 4. Вывод переменных в формате "ИМЯ ПЕРЕМЕННОЙ = ЗНАЧЕНИЕ"
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "c = " << static_cast<int>(c) << endl;

    // 5. Переменные для даты рождения
    int day = 4;
    string month = "апреля";
    int year = 2005;

    // 6. Вывод даты рождения
    cout << "Моя дата рождения: "
         << day << " "
         << month << " "
         << year << " года" << endl;

    // 7. Константы
    const float num = 2.3f;
    const string os = "ubuntu";

    // 8. Вывод констант через пробел
    cout << num << " " << os << endl;

    return 0;
}