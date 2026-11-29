#include <iostream>
using namespace std;

// Base class
class Vehicle {
protected:
    string brand;
    int year;

public:
    void displayVehicle() {
        cout << "Brand: " << brand << endl;
        cout << "Year of Manufacture: " << year << endl;
    }
};

// Derived class
class Car : public Vehicle {
private:
    int numberOfDoors;
    double engineCapacity;

public:
    void inputDetails() {
        cout << "Enter brand: ";
        cin >> brand;

        cout << "Enter year of manufacture: ";
        cin >> year;

        cout << "Enter number of doors: ";
        cin >> numberOfDoors;

        cout << "Enter engine capacity (cc): ";
        cin >> engineCapacity;
    }

    void displayCar() {
        displayVehicle();

        cout << "Number of Doors: " << numberOfDoors << endl;
        cout << "Engine Capacity: " << engineCapacity << " cc" << endl;
    }
};

// Main function
int main() {
    Car c1;

    cout << "Enter Car Details" << endl;
    c1.inputDetails();

    cout << "\nCar Information" << endl;
    c1.displayCar();

    return 0;
}