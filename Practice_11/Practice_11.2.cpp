#include <iostream>

double maxOfThree(double x, double y, double z) {
    double maxVal = x;
    if (y > maxVal) {
        maxVal = y;
    }
    if (z > maxVal) {
        maxVal = z;
    }
    return maxVal;
}

double minOfThree(double x, double y, double z) {
    double minVal = x;
    if (y < minVal) {
        minVal = y;
    }
    if (z < minVal) {
        minVal = z;
    }
    return minVal;
}

double calculateV(double x, double y, double z) {
    return maxOfThree(x, y, z) / minOfThree(x, y, z);
}

void inputArguments(double &x, double &y, double &z) {
    std::cout << "Введіть значення x: ";
    std::cin >> x;
    std::cout << "Введіть значення y: ";
    std::cin >> y;
    std::cout << "Введіть значення z: ";
    std::cin >> z;
}

void outputResult(double result) {
    std::cout << "Значення функції v(x,y,z) = max(x,y,z) / min(x,y,z): " << result << std::endl;
}

int main() {
    double x, y, z;
    inputArguments(x, y, z);
    double result = calculateV(x, y, z);
    outputResult(result);
    return 0;
}