#include <iostream>
#include <cstdlib>
#include <string>
#include <iomanip>

std::string nameOfMaterial = "Вібраніум";

int vibranium = 100;
int numberOnTable = 1;

int numero;
int prihid;
int vidano;
int zalichok;

void createTable (){
    std::cout << "--------------------------------------------------------------" << std::endl;
    std::cout << "| № п/п | Номер | Номенклатурний | Прихiд | Видано | Залишок |" << std::endl;
    std::cout << "--------------------------------------------------------------" << std::endl;
    std::cout << "|" << std::setw(6) << numberOnTable << " " << "|" << std::setw(6) << numero << " " << "|" << std::setw(24) << nameOfMaterial << " " << "|" << std::setw(7) << prihid << " " << "|" << std::setw(7) << vidano << " " << "|" << std::setw(8) << zalichok << " " << "|" << std::endl;
    std::cout << "--------------------------------------------------------------" << std::endl;
}

int main() {
    std::cout << "Введіть номер документа: ";
    std::cin >> numero;
    std::cout << "Введіть к-ть одиниць які були отримані: ";
    std::cin >> prihid;
    std::cout << "Введіть к-ть одиниць які були видані: ";
    std::cin >> vidano;

    zalichok = vibranium + prihid - vidano;
    createTable();

    return 0;
}