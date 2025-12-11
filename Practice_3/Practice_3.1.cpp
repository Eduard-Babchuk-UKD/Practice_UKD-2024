#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
    const double A = M_PI / 4;
    const double B = M_PI / 2;
    const int M = 15;
    const double H = (B - A) / M;

    std::cout << std::fixed << std::setprecision(6);
    for (int i = 0; i <= M; ++i) {
        double x = A + i * H;
        double y = sin(x);
        std::cout << "f(" << x << ") = " << y << std::endl;
    }

    return 0;
}