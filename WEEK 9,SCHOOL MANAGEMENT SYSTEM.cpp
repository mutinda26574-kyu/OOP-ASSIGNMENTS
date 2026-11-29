#include <iostream>
using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;

public:
    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Derived class
class Student : public Person {
private:
    int admissionNumber;
    string studentClass;

public:
    void inputDetails() {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;

        cout << "Enter admission number: ";
        cin >> admissionNumber;

        cout << "Enter class: ";
        cin >> studentClass;
    }

    void displayStudent() {
        displayPerson();

        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Class: " << studentClass << endl;
    }
};

// Main function
int main() {
    Student s1;

    cout << "Enter Student Details" << endl;
    s1.inputDetails();

    cout << "\nStudent Information" << endl;
    s1.displayStudent();

    return 0;
}