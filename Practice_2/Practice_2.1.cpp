#include <iostream>

int selectLargetNumber( int number1, int number2, int number3){
    if(number1 > number2 && number1 > number3){
        return number1;
    } else if (number2 > number1 && number2 > number3){
        return number2;
    } else { return number3; }
}

int main(){
    int firstNumber;
    int secondNumber;
    int thirdNumber;

    std::cout << "Введіть перше число: ";
    std::cin >> firstNumber;
    std::cout << "Введіть друге число: ";
    std::cin >> secondNumber;
    std::cout << "Введіть третє число: ";
    std::cin >> thirdNumber;

    int largestNumber = selectLargetNumber(firstNumber, secondNumber, thirdNumber);
    std::cout << "Найбільше число: " << largestNumber << std::endl;

    return 0;
}