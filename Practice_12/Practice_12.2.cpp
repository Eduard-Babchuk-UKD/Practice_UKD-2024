#include <iostream>
#include <string>

using namespace std;

class Contact {
protected:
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

class WorkContact : public Contact {
private:
    string company;
    string position;

public:
    WorkContact(const string& last, const string& first, const string& middle, const string& addr, const string& phone,
                const string& comp, const string& pos)
        : Contact(last, first, middle, addr, phone), company(comp), position(pos) {}

    void printInfo() const {
        Contact::printInfo();
        cout << "Компанія: " << company << endl;
        cout << "Посада: " << position << endl;
        cout << "==========================" << endl;
    }
};

int main() {
    WorkContact workContact("Іванов", "Олександр", "Олександрович", "вул. Шевченка 10, кв. 5", "+380991234567",
                            "ТОВ Програмісти", "Головний інженер");
                            
    cout << "Інформація про робочий контакт:" << endl;
    workContact.printInfo();

    return 0;
}