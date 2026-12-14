#include <iostream>
#include <string>
#include <map>
#include <sstream>
#include <algorithm>
#include <locale.h>
int main() {
    setlocale(LC_ALL, "Russian");
    std::string text = "Python это круто. Python прост. Python мощен!";
    text.erase(std::remove_if(text.begin(), text.end(), ::ispunct), text.end());
    std::transform(text.begin(), text.end(), text.begin(), ::tolower);
    std::map<std::string, int> wordFreq;
    std::istringstream iss(text);
    std::string word;
    while (iss >> word) {
        wordFreq[word]++;
    }
    std::string mostCommon;
    int maxCount = 0;
    for (const auto& [w, count] : wordFreq) {
        if (count > maxCount) {
            maxCount = count;
            mostCommon = w;
        }
    }
    std::cout << "Самое частое: " << mostCommon << " (" << maxCount << ")\n";
    return 0;
}
