#include <iostream>
#include <fstream>
#include <string>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    /* 1. Ввод радиуса */
    double r;
    cout << "Введите радиус окружности: ";
    cin >> r;

    /* 2. Длина окружности */
    const double PI = 3.141592653589793;
    double length = 2 * PI * r;

    /* 3. Округление до 3 знаков */
    cout << fixed << setprecision(3);
    cout << "Длина окружности: " << length << endl;

    cout << endl;

    /* очищаем буфер после cin */
    cin.ignore();

    /* имя файла */
    const string filename = "text.txt";

    /* 4–8. Работа со строками и файлом */
    while (true) {
        string input;
        cout << "Введите read / erase / exit: ";
        getline(cin, input);

        /* 8. Выход из программы */
        if (input == "exit") {
            break;
        }

        /* 6. Чтение файла */
        if (input == "read") {
            ifstream fin(filename);
            string line;

            cout << "Содержимое файла:" << endl;
            while (getline(fin, line)) {
                cout << line << endl;
            }
            fin.close();
            continue;
        }

        /* 7. Очистка файла */
        if (input == "erase") {
            ofstream fout(filename, ios::trunc); // очистка файла
            fout.close();
            cout << "Файл очищен" << endl;
            continue;
        }

        /* 5. Запись строки в конец файла */
        ofstream fout(filename, ios::app);
        fout << input << endl;
        fout.close();
    }

    return 0;
}