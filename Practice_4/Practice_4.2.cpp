#include <iostream>

const int length_Arr = 10;
int my_Arr[length_Arr];

int linearSearchMax() {
    int max = my_Arr[0];

    for (int i = 1; i < length_Arr; ++i) {
        if (my_Arr[i] > max) {
            max = my_Arr[i];
        }
    }

    return max;
}

int linearSearchMin() {
    int min = my_Arr[0];

    for (int i = 1; i < length_Arr; ++i) {
        if (my_Arr[i] < min) {
            min = my_Arr[i];
        }
    }

    return min;
}

int main() {
    int count = 0;

    while (count < length_Arr) {
        int num;
        std::cout << "Введіть " << count + 1 << " дійсне число, більше 10: ";
        std::cin >> num;

        if (num > 10) {
            my_Arr[count] = num;
            count++;
        } else {
            std::cout << "Число не задовольняє умові (менше чи рівне 10).\nСпробуйте ще раз.\n";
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

    int maxElemrnt = linearSearchMax();
    int minElemrnt = linearSearchMin();

    std::cout << "Максимальне значення: " << maxElemrnt << std::endl;
    std::cout << "Мінімальне значення: " << minElemrnt << std::endl;

    return 0;
}