#include <iostream>

double productBetweenMaxMin(const int my_Arr[], int length_Arr) {
    if (length_Arr < 2) {
        return 0;
    }

    int maxIndex = 0;
    int minIndex = 0;

    for (int i = 1; i < length_Arr; ++i) {
        if (my_Arr[i] > my_Arr[maxIndex]) {
            maxIndex = i;
        }
        if (my_Arr[i] < my_Arr[minIndex]) {
            minIndex = i;
        }
    }

    int start, end;
    if (minIndex < maxIndex) {
        start = minIndex + 1;
        end = maxIndex;
    } else {
        start = maxIndex + 1;
        end = minIndex;
    }

    int product = 1;
    for (int i = start; i < end; ++i) {
        product *= my_Arr[i];
    }

    return product;
}

int main() {
    const int length_Arr = 10;
    int my_Arr[length_Arr] = {12, -3, -45, -7, 34, -21, 89, 2, -9, 30};

    int product = productBetweenMaxMin(my_Arr, length_Arr);

    std::cout << "Добуток елементів між максимальним і мінімальним елементами: " << product << std::endl;

    return 0;
}
