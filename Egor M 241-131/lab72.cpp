#include <iostream>
#include <string>
#include <regex>

using namespace std;

int main() {
    /* 1. Ввод имени */
    string name;
    cout << "Введите имя: ";
    cin >> name;

    /* 2. Регулярное выражение для проверки */
    regex namePattern("^[А-Я][а-яА-Я]{1,31}$");

    if (regex_match(name, namePattern)) {
        cout << "Имя корректное" << endl;
    } else {
        cout << "Имя некорректное" << endl;
    }

    cout << endl;

    /* 3. Строка с несколькими e-mail адресами */
    string text =
        "Почты: medvedevegor23@gmail.com и medvedevegor44@gmail.com";

    /* 4. Регулярное выражение для e-mail */
    regex emailPattern(R"([a-zA-Z0-9._%+-]+@[a-zA-Z0-9.-]+\.[a-zA-Z]{2,})");

    cout << "Найденные e-mail адреса:" << endl;

    /* Поиск всех совпадений */
    for (sregex_iterator it(text.begin(), text.end(), emailPattern);
        it != sregex_iterator();
        ++it)
    {
        cout << it->str() << endl;
    }

    return 0;
}