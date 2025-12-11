#include <iostream>

double calculateAn(int n) {
    return 1.0 + 1.0 / (n + 1.0);
}

double productOfFirstFiveElements() {
    double product = 1.0;
    for (int i = 1; i < 6; ++i) {
        double A = calculateAn(i);
        std::cout << "A" << i << " = " << A << std::endl;
        product *= A;
    }
    return product;
}

int main() {
    double product = productOfFirstFiveElements();
    std::cout << "Добуток перших п'яти елементів ряду: " << product << std::endl;
    return 0;
}