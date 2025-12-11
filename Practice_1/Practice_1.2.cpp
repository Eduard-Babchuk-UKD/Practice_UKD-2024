#include <iostream>

#ifdef _WIN32
#include <windows.h>
#define RED_TEXT   "\033[1;31m"
#define RESET_TEXT "\033[0m"
#else
#define RED_TEXT   "\033[1;31m"
#define RESET_TEXT "\033[0m"
#endif

int main() {
    float number1, number2;

    std::cout << "==================================" << std::endl;

    while (true) {
        std::cout << "Введіть перше дійсне число: ";
        if (std::cin >> number1) {
            break;
        } else {
            std::cerr << RED_TEXT << "Помилка: Введено нечислове значення!" << RESET_TEXT << std::endl;
            std::cin.clear(); 
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }

    while (true) {
        std::cout << "Введіть друге дійсне число: ";
        if (std::cin >> number2) {
            break; 
        } else {
            std::cerr << RED_TEXT << "Помилка: Введено нечислове значення!" << RESET_TEXT << std::endl;
            std::cin.clear(); 
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }

    std::cout << "==================================" << std::endl;
    std::cout << "РЕЗУЛЬТАТ:" << std::endl;
    std::cout << "----------------------------------" << std::endl;

    float sum = number1 + number2;
    std::cout << number1 << " + " << number2 << " = " << sum << std::endl;

    if (number2 != 0) {
        float division = number1 / number2;
        std::cout << number1 << " / " << number2 << " = " << division << std::endl;
    } else {
        std::cout << RED_TEXT << number1 << " / " << number2 << " => ∞" << RESET_TEXT << std::endl;
    }

    std::cout << "==================================" << std::endl;

    return 0;
}
