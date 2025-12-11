#include <iostream>

int main(){
    int month;

    std::cout << "Введіть порядковий номер місяця вашого народження: ";
    std::cin >> month;

    switch(month){
        case 12:
        case 1: 
        case 2: 
            std::cout << "Ви народилися взимку :)" << std::endl;
            break;
        case 3:
        case 4: 
        case 5: 
            std::cout << "Ви народилися весною :)" << std::endl;
            break;
        case 6: 
        case 7: 
        case 8: 
            std::cout << "Ви народилися влітку :)" << std::endl;
            break;
        case 9: 
        case 10: 
        case 11: 
            std::cout << "Ви народилися восени :)" << std::endl;
            break;
        default: 
            std::cout << "Ви ввели число яке не відповідає індексу існуючих місяцив, мпробуйте ще раз";
            return main();
    }
    return 0;
}