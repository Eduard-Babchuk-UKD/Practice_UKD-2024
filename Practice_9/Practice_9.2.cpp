#include <iostream>
#include <string>

struct Student {
    std::string surname;
    std::string group;
    std::string specialty;
    double averageGrade;
};

void printStudent(const Student& student) {
    std::cout << "Surname: " << student.surname 
         << ", Group: " << student.group 
         << ", Specialty: " << student.specialty 
         << ", Average Grade: " << student.averageGrade << std::endl;
}

int main() {
    Student students[] = {
        {"Ivanov", "101", "Computer Science", 9.1},
        {"Petrov", "102", "Mathematics", 7.8},
        {"Sidorov", "101", "Physics", 8.3},
        {"Smith", "103", "Biology", 6.5},
        {"Brown", "104", "Chemistry", 8.0},
        {"Johnson", "105", "History", 7.2},
        {"Davis", "106", "Geography", 8.6}
    };

    int numStudents = sizeof(students) / sizeof(students[0]);

    bool found = false;
    std::cout << "Students with an average grade of 8 or higher:" << std::endl;
    for (int i = 0; i < numStudents; ++i) {
        if (students[i].averageGrade >= 8.0) {
            printStudent(students[i]);
            found = true;
        }
    }

    if (!found) {
        std::cout << "No students found with an average grade of 8 or higher." << std::endl;
    }

    return 0;
}