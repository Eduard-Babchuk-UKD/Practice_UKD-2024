#include <iostream>
#include <string>

struct Book {
    std::string author;
    int year;
    int pages;
};

void printBook(const Book& book) {
    std::cout << "Author: " << book.author << ", Year: " << book.year << ", Pages: " << book.pages << std::endl;
}

int main() {
    Book library[] = {
        {"Ayn Rand", 1943, 752},
        {"Arthur Conan Doyle", 1892, 307},
        {"George Orwell", 1949, 328},
        {"Ivan Franko", 1882, 432},
        {"Ernest Hemingway", 1926, 355},
        {"Taras Shevchenko", 1840, 206},
        {"Oles Honchar", 1965, 184}
    };

    int numBooks = sizeof(library) / sizeof(library[0]);

    bool found = false;
    std::cout << "Books whose author's name starts with 'A' or 'a':" << std::endl;
    for (int i = 0; i < numBooks; ++i) {
        if (library[i].author[0] == 'A' || library[i].author[0] == 'a') {
            printBook(library[i]);
            found = true;
        }
    }

    if (!found) {
        std::cout << "No books found with an author whose name starts with 'A' or 'a'." << std::endl;
    }

    return 0;
}
