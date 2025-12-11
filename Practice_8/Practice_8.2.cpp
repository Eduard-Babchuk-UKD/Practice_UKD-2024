#include <iostream>
#include <string>
#include <vector>

void countAndPrintMama(const std::string& str) {
    std::string target = "мама";
    int pos = 0;
    int count = 0;
    std::vector<int> positions;

    while ((pos = str.find(target, pos)) != std::string::npos) {
        count++;
        positions.push_back(pos);
        pos += target.length();
    }

    if (count > 0) {
        std::cout << "Кількість входжень слова \"мама\": " << count << std::endl;
        std::cout << "Перші позиції входжень:" << std::endl;
        for (int i = 0; i < positions.size(); ++i) {
            std::cout << positions[i] << std::endl;
        }
    } else {
        std::cout << "Слово \"мама\" не знайдено у введеному рядку." << std::endl;
    }
}

int main() {
    std::string input;

    std::cout << "Введіть рядок, в якому потрібно знайти слово \"мама\": ";
    getline(std::cin, input);

    countAndPrintMama(input);

    return 0;
}