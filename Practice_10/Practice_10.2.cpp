#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

struct Payroll {
    int id;               
    string name;          
    int personnelNumber;  
    double amount;        
    string receipt;       
};

void printPayroll(const Payroll& payroll, ostream& out) {
    out << "ID: " << payroll.id << endl
        << "Name: " << payroll.name << endl
        << "Personnel Number: " << payroll.personnelNumber << endl
        << "Amount: " << payroll.amount << endl
        << "Receipt: " << payroll.receipt << endl
        << "-----------------------------" << endl;
}

int main() {
    const int MAX_RECORDS = 10; 
    Payroll payrolls[MAX_RECORDS]; 
    int numRecords;

    cout << "Enter the number of records (up to " << MAX_RECORDS << "): ";
    cin >> numRecords;
    cin.ignore(); 

    if (numRecords > MAX_RECORDS) {
        cout << "Number of records exceeds the maximum allowed (" << MAX_RECORDS << "). Exiting." << endl;
        return 1;
    }

    for (int i = 0; i < numRecords; ++i) {
        cout << "Enter ID: ";
        cin >> payrolls[i].id;
        cin.ignore(); 

        cout << "Enter Name: ";
        getline(cin, payrolls[i].name);

        cout << "Enter Personnel Number: ";
        cin >> payrolls[i].personnelNumber;
        cin.ignore(); 

        cout << "Enter Amount: ";
        cin >> payrolls[i].amount;
        cin.ignore(); 

        cout << "Enter Receipt: ";
        getline(cin, payrolls[i].receipt);
    }

    ofstream inFile("input_data.txt");
    if (!inFile) {
        cerr << "Error opening file for writing input data." << endl;
        return 1;
    }

    for (int i = 0; i < numRecords; ++i) {
        inFile << payrolls[i].id << endl
               << payrolls[i].name << endl
               << payrolls[i].personnelNumber << endl
               << payrolls[i].amount << endl
               << payrolls[i].receipt << endl
               << "-----------------------------" << endl;
    }
    inFile.close();

    ofstream outFile("results.txt");
    if (!outFile) {
        cerr << "Error opening file for writing results." << endl;
        return 1;
    }

    double totalAmount = 0;
    outFile << fixed << setprecision(2);
    cout << fixed << setprecision(2);
    for (int i = 0; i < numRecords; ++i) {
        printPayroll(payrolls[i], cout);
        printPayroll(payrolls[i], outFile);
        totalAmount += payrolls[i].amount;
    }

    outFile << "Total Amount: " << totalAmount << endl;
    cout << "Total Amount: " << totalAmount << endl;

    outFile.close();

    return 0;
}