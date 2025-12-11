#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
    const double a = 1.5;
    const double start = 0.8;
    const double end = 2.0;
    const double step = 0.1;

    std::system("clear");

    std::cout << std::fixed << std::setprecision(6);
    std::cout << "------------------------------\n";
    std::cout << "|    x     |        y        |\n";
    std::cout << "------------------------------\n";

    for (double x = start; x <= end; x += step) {
        double y;

        if (x < 1.3) {
            y = (M_PI * x * x) - (7 / (x * x));
        } else if (x == 1.3) {
            y = (a * x * x) + (7 * sqrt(x));
        } else {
            y = log10(x + 7 * sqrt(x));
        }

        std::cout << "| " << std::setw(7) << x << " | " << std::setw(15) << y << " |\n";
    }

    std::cout << "------------------------------\n";
    return 0;
}
