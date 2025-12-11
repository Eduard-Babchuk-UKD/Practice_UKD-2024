#include <iostream>
#include <string>

int countLetterA(const std::string& fullName) {
    int count = 0;
    bool foundSpace = false;
    
    for (char ch : fullName) {
        if (ch == ' ') {
            foundSpace = true;
        } else if (!foundSpace) { 
            if (ch == 'a' || ch == 'A') {
                count++;
            }
        }
    }
    
    return count;
}

int main() {
    std::string fullName;
    
    std::cout << "Введіть прізвище, ім’я та по-батькові (одне текстове значення): ";
    getline(std::cin, fullName);
    
    int countA = countLetterA(fullName);
    
    std::cout << "Кількість букв 'а' у прізвищі: " << countA << std::endl;
    
    return 0;
}