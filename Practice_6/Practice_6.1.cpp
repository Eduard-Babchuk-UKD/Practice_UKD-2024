#include <iostream>

int main() {
    const int N = 20;
    const int M = 15; 

    int rows, cols;

    std::cout << "Введіть кількість рядків (не більше 20): ";
    std::cin >> rows;
    std::cout << "Введіть кількість стовпців (не більше 15): ";
    std::cin >> cols;

    if (rows > N || cols > M) {
        std::cout << "Перевищено допустимі розміри матриці." << std::endl;
        return 1;
    }

    double A[N][M];

    std::cout << "Введіть елементи матриці A[" << rows << "][" << cols << "]:" << std::endl;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << "A[" << i << "][" << j << "] = ";
            std::cin >> A[i][j];
        }
    }

    double row_sums[N] = {0};
    int row_counts[N] = {0};

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            row_sums[i] += A[i][j];
            row_counts[i]++;
        }
    }

    std::cout << "Результати:" << std::endl;
    std::cout << "Сума елементів | Кількість елементів" << std::endl;
    for (int i = 0; i < rows; ++i) {
        std::cout << row_sums[i] << " | " << row_counts[i] << std::endl;
    }

    return 0;
}
