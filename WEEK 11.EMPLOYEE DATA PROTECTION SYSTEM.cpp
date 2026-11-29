#include <iostream>
using namespace std;

class Employee {
private:
    string employeeName;
    int employeeID;
    double basicSalary;

public:
    // Function to input employee details
    void setEmployeeDetails() {
        cout << "Enter employee name: ";
        cin >> employeeName;

        cout << "Enter employee ID: ";
        cin >> employeeID;

        cout << "Enter basic salary: ";
        cin >> basicSalary;
    }

    // Function to calculate net salary
    double calculateSalary() {
        double allowance = 0.10 * basicSalary;
        double netSalary = basicSalary + allowance;

        return netSalary;
    }

    // Function to display employee details
    void displayEmployeeDetails() {
        cout << "\nEmployee Details" << endl;
        cout << "Employee Name: " << employeeName << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Basic Salary: " << basicSalary << endl;
        cout << "Net Salary: " << calculateSalary() << endl;
    }
};

// Main function
int main() {
    Employee emp;

    emp.setEmployeeDetails();
    emp.displayEmployeeDetails();

    return 0;
}