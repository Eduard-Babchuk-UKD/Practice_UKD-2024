#include <iostream>

const int length_Arr = 10;

int main() {
    int count = 0;
    int my_Arr[length_Arr];

    while (count < length_Arr) {
        int num;
        std::cout << "Введіть " << count + 1 << " дійсне число, більше 10: ";
        std::cin >> num;

        if (num > 10) {
            my_Arr[count] = num;
            count++;
        } else {
            std::cout << "Число не задовольняє умові (не більше 10). Спробуйте ще раз.\n";
        }
    }
    std::cout << "Введеня завершено, досягнуто максимальну кількість елементів в масиві\n";
    

    std::cout << "Сформований масив:\n[ ";
    for (int i = 0; i < count; ++i) {
        if(i == 9){
            std::cout << my_Arr[i] << " ]" << std::endl;
            break;
        }
        std::cout << my_Arr[i] << ", ";
    }

    return 0;
}


