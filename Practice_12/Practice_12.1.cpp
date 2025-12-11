#include <iostream>
#include <string>

using namespace std;

class Contact {
private:
    string lastName;
    string firstName;
    string middleName;
    string address;
    string phoneNumber;

public:
    Contact(const string& last, const string& first, const string& middle, const string& addr, const string& phone)
        : lastName(last), firstName(first), middleName(middle), address(addr), phoneNumber(phone) {}

    string getLastName() const {
        return lastName;
    }

    void printInfo() const {
        cout << "Прізвище: " << lastName << endl;
        cout << "Ім'я: " << firstName << endl;
        cout << "По батькові: " << middleName << endl;
        cout << "Адреса: " << address << endl;
        cout << "Телефон: " << phoneNumber << endl;
        cout << "--------------------------" << endl;
    }

    ~Contact() {}
};

void sortByPhoneNumber(Contact contacts[], int size) {
    for (int i = 0; i < size - 1; ++i) {
        for (int j = 0; j < size - i - 1; ++j) {
            if (contacts[j].getLastName() > contacts[j + 1].getLastName()) {
                Contact temp = contacts[j];
                contacts[j] = contacts[j + 1];
                contacts[j + 1] = temp;
            }
        }
    }
}

void searchByLastName(Contact contacts[], int size, const string& lastName) {
    bool found = false;
    for (int i = 0; i < size; ++i) {
        if (contacts[i].getLastName() == lastName) {
            cout << "Контакт з прізвищем '" << lastName << "':" << endl;
            contacts[i].printInfo();
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "Контакт з прізвищем '" << lastName << "' не знайдений." << endl;
    }
}

int main() {
    Contact phoneBook[] = {
        Contact("Петров", "Іван", "Олександрович", "вул. Шевченка 10, кв. 5", "+380991234567"),
        Contact("Сидоренко", "Марія", "Василівна", "просп. Перемоги 30, офіс 12", "+380679876543"),
        Contact("Ковальчук", "Олексій", "Петрович", "вул. Лесі Українки 5, кв. 3", "+380935678945"),
        Contact("Іванова", "Олена", "Миколаївна", "вул. Гагаріна 15, кв. 8", "+380504321789"),
        Contact("Захарченко", "Василь", "Павлович", "вул. Пушкіна 20, офіс 7", "+380967890123")
    };
    int numContacts = sizeof(phoneBook) / sizeof(Contact);

    sortByPhoneNumber(phoneBook, numContacts);

    cout << "Відсортований телефонний довідник за прізвищем:" << endl;
    for (int i = 0; i < numContacts; ++i) {
        phoneBook[i].printInfo();
    }

    string searchLastName = "Іванова";
    searchByLastName(phoneBook, numContacts, searchLastName);

    return 0;
}