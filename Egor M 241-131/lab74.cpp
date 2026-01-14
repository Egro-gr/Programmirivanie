#include <iostream>
#include <vector>
#include <map>
#include <string>

using namespace std;

/* 3. Функция вывода вектора */
void printVector(const vector<float>& v) {
    for (float x : v) {
        cout << x << " ";
    }
    cout << endl;
}

/* 9–15. Класс Settings */
class Settings {
public:
    /* 14. Статическое поле Map */
    static map<string, string> data;

    /* 14. Статическая функция Add */
    static void Add(const string& key, const string& value) {
        data[key] = value;
    }

    /* 14. Статическая функция Get */
    static string Get(const string& key) {
        return data[key];
    }

    /* 14. Статическая функция Print */
    static void Print() {
        for (const auto& pair : data) {
            cout << pair.first << " = " << pair.second << endl;
        }
    }
};


map<string, string> Settings::data;

int main() {
    /* 1. Пустой вектор float */
    vector<float> v;

    /* 2. Добавляем 5 элементов */
    v.push_back(1.1f);
    v.push_back(2.2f);
    v.push_back(3.3f);
    v.push_back(4.4f);
    v.push_back(5.5f);

    /* 4. Вывод вектора */
    cout << "Исходный вектор:" << endl;
    printVector(v);

    /* 5. Вставка элемента между индексами 2 и 3 */
    v.insert(v.begin() + 3, 9.9f);

    /* 6. Проверка */
    cout << "После вставки:" << endl;
    printVector(v);

    /* 7. Удаление последнего элемента */
    v.pop_back();

    /* 8. Проверка */
    cout << "После удаления последнего элемента:" << endl;
    printVector(v);

    cout << endl;

    /* 15. Проверка статического класса Settings */
    Settings::Add("language", "C++");
    Settings::Add("version", "20");
    Settings::Add("mode", "debug");

    cout << "Настройки:" << endl;
    Settings::Print();

    cout << "Значение по ключу 'language': "
         << Settings::Get("language") << endl;

    return 0;
}