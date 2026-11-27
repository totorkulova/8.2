// 8.2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <sstream>
#include <cctype>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    string str;
    string word;
    int count = 0;

    // Ввод строки
    cout << "Введите строку: ";
    getline(cin, str);

    // Разделение строки на слова
    stringstream ss(str);

    while (ss >> word) {
        // Проверка первой буквы слова
        if (isupper(static_cast<unsigned char>(word[0]))) {
            count++;
        }
    }

    // Вывод результата
    cout << "Количество слов с заглавной буквы: "
        << count << endl;

    return 0;
}

