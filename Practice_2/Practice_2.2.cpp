#include <iostream>

int main(){
    int number;
    std::cout << "Введіть число в межех вид 10 до 20: ";
    std::cin >> number;

    if(number >= 10 || number <= 20){
        std::cout << "Квадрат введеного вами числа: " << number * number << std::endl;
        return main();
    }
    std::cout << "Ви ввели число поза межою 10-20!\nПрограма завершена!" << std::endl;
    return 0;
}