#include <iostream>
using namespace std;

// Abstract base class
class MedicalStaff {
protected:
    string staffName;
    int staffID;

public:
    // Pure virtual function
    virtual double calculateSalary() = 0;

    // Non-virtual function
    void displayDetails() {
        cout << "Staff Name: " << staffName << endl;
        cout << "Staff ID: " << staffID << endl;
    }
};

// Derived class Doctor
class Doctor : public MedicalStaff {
private:
    double basicSalary;
    double allowance;

public:
    void inputDoctorDetails() {
        cout << "Enter doctor name: ";
        cin >> staffName;

        cout << "Enter doctor ID: ";
        cin >> staffID;

        cout << "Enter basic salary: ";
        cin >> basicSalary;

        cout << "Enter allowance: ";
        cin >> allowance;
    }

    double calculateSalary() override {
        return basicSalary + allowance;
    }
};

// Derived class Nurse
class Nurse : public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;

public:
    void inputNurseDetails() {
        cout << "Enter nurse name: ";
        cin >> staffName;

        cout << "Enter nurse ID: ";
        cin >> staffID;

        cout << "Enter basic salary: ";
        cin >> basicSalary;

        cout << "Enter overtime pay: ";
        cin >> overtimePay;
    }

    double calculateSalary() override {
        return basicSalary + overtimePay;
    }
};

// Main function
int main() {
    Doctor d;
    Nurse n;

    MedicalStaff* ptr;

    // Input doctor details
    cout << "Enter Doctor Details" << endl;
    d.inputDoctorDetails();

    // Input nurse details
    cout << "\nEnter Nurse Details" << endl;
    n.inputNurseDetails();

    // Display doctor information
    ptr = &d;
    cout << "\nDoctor Information" << endl;
    ptr->displayDetails();
    cout << "Doctor Salary: " << ptr->calculateSalary() << endl;

    // Display nurse information
    ptr = &n;
    cout << "\nNurse Information" << endl;
    ptr->displayDetails();
    cout << "Nurse Salary: " << ptr->calculateSalary() << endl;

    return 0;
}