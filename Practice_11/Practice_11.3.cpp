#include <iostream>
#include <string>
using namespace std;

void printNumberWithSpaces(int number) {
    string numberStr = to_string(number);
    for (size_t i = 0; i < numberStr.length(); ++i) {
        cout << numberStr[i]; 
        if (i != numberStr.length() - 1) {
            cout << "  "; 
        }
    }
    cout << endl; 
}

int main() {
    int number;
    cout << "Введіть ціле число між 1 та 32767: ";
    cin >> number;

    if (number < 1 || number > 32767) {
        cout << "Число повинно бути між 1 та 32767." << endl;
    } else {
        printNumberWithSpaces(number);
    }

    return 0;
}