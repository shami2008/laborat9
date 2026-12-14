#include <iostream>
#include <vector>
#include <set>
#include <string>
#include <locale.h>

int main() {
    // Установка русской локали для корректного вывода кириллицы в консоль
    setlocale(LC_ALL, "Russian");

    // Исходный список IP-адресов (содержит дубликаты)
    std::vector<std::string> ips = {
        "192.168.1.1", "10.0.0.5", "192.168.1.1",
        "172.16.0.1", "10.0.0.5", "8.8.8.8"
    };

    // std::set автоматически удаляет дубликаты и сортирует элементы
    // Создаём множество из диапазона вектора (от begin до end)
    std::set<std::string> uniqueIps(ips.begin(), ips.end());

    // Выводим заголовок
    std::cout << "Уникальные IP:\n";

    // Проходим по всем уникальным IP-адресам в отсортированном множестве
    for (const auto& ip : uniqueIps) {
        std::cout << ip << "\n"; // выводим каждый IP с новой строки
    }

    return 0;
}
