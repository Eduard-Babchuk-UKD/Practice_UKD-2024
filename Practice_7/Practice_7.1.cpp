#include <iostream>

const int MAX_SIZE = 10;

void addFirstAndLastRows(int A[][MAX_SIZE], int size) {
    for (int i = 0; i < size; ++i) {
        A[size - 1][i] += A[0][i];
    }
}

void printMatrix(int A[][MAX_SIZE], int size) {
    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            std::cout << A[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

int main() {
    int size;

    std::cout << "Введіть розмір квадратного масиву (не більше " << MAX_SIZE << "): ";
    std::cin >> size;

    if (size > MAX_SIZE) {
        std::cout << "Перевищено максимальний розмір масиву." << std::endl;
        return 1;
    }

    int A[MAX_SIZE][MAX_SIZE];

    std::cout << "Введіть елементи квадратного масиву " << size << "x" << size << ":" << std::endl;
    for (int i = 0; i < size; ++i) {
        for (int j = 0; j < size; ++j) {
            std::cout << "A[" << i << "][" << j << "] = ";
            std::cin >> A[i][j];
        }
    }

    addFirstAndLastRows(A, size);

    std::cout << "Матриця після додавання першого і останнього рядків:" << std::endl;
    printMatrix(A, size);

    return 0;
}
