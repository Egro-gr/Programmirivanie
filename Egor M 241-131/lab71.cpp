#include <iostream>
#include <string>

using namespace std;

int main() {
    /* 1. Ввод строки */
    string s;
    cout << "Введите строку: ";
    getline(cin, s);

    /* 2. Подстрока со 2-го по 4-й символ включительно */
    if (s.length() >= 4) {
        string sub = s.substr(1, 3); // старт с индекса 1, длина 3
        cout << "Подстрока (2-4 символы): " << sub << endl;
    } else {
        cout << "Строка слишком короткая для вывода подстроки" << endl;
    }

    /* 3. Поиск первого вхождения символа 'a' */
    size_t pos = s.find('a');

    if (pos != string::npos) {
        cout << "Первое вхождение 'a' на позиции: " << pos << endl;
    } else {
        cout << "Символа a не найдено" << endl;
    }

    return 0;
}