#include <iostream>
#include <limits>

#ifdef _WIN32
#include <windows.h>
#define YELLOW_TEXT   "\033[1;33m"
#define RED_TEXT   "\033[1;31m"
#define RESET_TEXT "\033[0m"
#else
#define YELLOW_TEXT   "\033[1;33m"
#define RED_TEXT   "\033[1;31m"
#define RESET_TEXT "\033[0m"
#endif

int main(int argc, const char * argv[]) {
    int yearOfKievanBaptism = 988;
    int datePresent;
    
    std::cout << YELLOW_TEXT << "ЦІКАВИЙ ФАКТ: Хрещення Русi вiдбулося в 988 р." << RESET_TEXT << "\nВведіть поточний рік: ";
    std::cin >> datePresent;
    
    while (true) {
        std::cin >> datePresent;

        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << RED_TEXT << "Введено некоректне значення!\n" << RESET_TEXT << "Будь ласка, введіть ціле число:";
        } else if (datePresent < yearOfKievanBaptism){ 
            int yearsLeft = yearOfKievanBaptism - datePresent;
            std::cout << "До хрещення Русі залишилося " << yearsLeft << " років\n";
            break;
        }else {
            int date = datePresent - yearOfKievanBaptism;
            std::cout << "З часів хрещення Русі пройшло " << date << " років\n";
            break;
        }
    }
    return 0;
}
