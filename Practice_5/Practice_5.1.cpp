#include <iostream>

double sumNegativeElements(const int my_Arr[], int length_Arr) {
    int negative_sum = 0;

    for (int i = 0; i < length_Arr; ++i) {
        if (my_Arr[i] < 0) {
            negative_sum += my_Arr[i];
        }
    }

    return negative_sum;
}

int main() {
    const int length_Arr = 10;
    int my_Arr[length_Arr] = {12, -3, 45, -7, 34, -21, 89, 2, -9, 30};

    int negative_sum = sumNegativeElements(my_Arr, length_Arr);

    std::cout << "Сума від'ємних елементів: " << negative_sum << std::endl;

    return 0;
}
