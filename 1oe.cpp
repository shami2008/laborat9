#include <iostream>
#include <string>
#include <map>
#include <sstream>
#include <algorithm>
#include <locale.h>

int main() {
    // Установка русской локали для корректного вывода кириллицы в консоль
    setlocale(LC_ALL, "Russian");

    // Исходный текст для анализа
    std::string text = "Python это круто. Python прост. Python мощен!";

    // Удаляем все знаки препинания из текста с помощью идиомы erase-remove
    // ::ispunct возвращает true для символов пунктуации
    text.erase(std::remove_if(text.begin(), text.end(), ::ispunct), text.end());

    // Приводим все символы текста к нижнему регистру (чтобы "Python" и "python" считались одним словом)
    std::transform(text.begin(), text.end(), text.begin(), ::tolower);

    // Словарь для подсчёта частоты каждого слова: ключ — слово, значение — количество
    std::map<std::string, int> wordFreq;

    // Поток для чтения слов из строки (разбивает по пробелам)
    std::istringstream iss(text);
    std::string word;

    // Читаем слова по одному и увеличиваем счётчик для каждого
    while (iss >> word) {
        wordFreq[word]++;
    }

    // Переменные для хранения самого частого слова и его количества
    std::string mostCommon;
    int maxCount = 0;

    // Проходим по всем парам (слово, количество) в словаре
    for (const auto& [w, count] : wordFreq) {
        // Если текущее слово встречается чаще, чем предыдущее найденное максимальное
        if (count > maxCount) {
            maxCount = count;        // обновляем максимум
            mostCommon = w;          // запоминаем слово
        }
    }

    // Выводим результат: самое частое слово и количество его вхождений
    std::cout << "Самое частое: " << mostCommon << " (" << maxCount << ")\n";

    return 0;
}
