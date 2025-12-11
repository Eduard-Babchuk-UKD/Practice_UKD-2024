#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct Book {
    string author;
    int year;
    int pages;
};

void printBook(const Book& book, ostream& out) {
    out << "Author: " << book.author 
        << ", Year: " << book.year 
        << ", Pages: " << book.pages << endl;
}

int main() {
    const int MAX_BOOKS = 7;
    Book library[MAX_BOOKS];
    int numBooks;

    cout << "Enter the number of books (up to " << MAX_BOOKS << "): ";
    cin >> numBooks;
    cin.ignore();

    if (numBooks > MAX_BOOKS) {
        cout << "Number of books exceeds the maximum allowed (" << MAX_BOOKS << "). Exiting." << endl;
        return 1;
    }

    for (int i = 0; i < numBooks; ++i) {
        cout << "Enter author: ";
        getline(cin, library[i].author);

        cout << "Enter year of publication: ";
        while (!(cin >> library[i].year)) {
            cout << "Invalid input. Please enter a valid year: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        cout << "Enter number of pages: ";
        while (!(cin >> library[i].pages)) {
            cout << "Invalid input. Please enter a valid number of pages: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cin.ignore();
    }

    ofstream outFile("library.txt");
    if (!outFile) {
        cerr << "Error opening file for writing." << endl;
        return 1;
    }

    for (int i = 0; i < numBooks; ++i) {
        outFile << library[i].author << endl
                << library[i].year << endl
                << library[i].pages << endl;
    }
    outFile.close();

    ofstream resultFile("results.txt");
    if (!resultFile) {
        cerr << "Error opening file for writing results." << endl;
        return 1;
    }

    bool found = false;
    cout << "Books whose author's name starts with 'A' or 'a':" << endl;
    resultFile << "Books whose author's name starts with 'A' or 'a':" << endl;
    for (int i = 0; i < numBooks; ++i) {
        if (library[i].author[0] == 'A' || library[i].author[0] == 'a') {
            printBook(library[i], cout);
            printBook(library[i], resultFile);
            found = true;
        }
    }

    if (!found) {
        cout << "No books found with an author whose name starts with 'A' or 'a'." << endl;
        resultFile << "No books found with an author whose name starts with 'A' or 'a'." << endl;
    }

    resultFile.close();

    return 0;
}