#include <iostream>
using namespace std;

class Payment {
public:
    // Cash payment
    void processPayment(int amount) {
        cout << "Cash Payment: " << amount << endl;
    }

    // Card payment
    void processPayment(int amount, int fee) {
        int total = amount + fee;
        cout << "Card Payment: " << total << endl;
    }

    // Mobile payment
    void processPayment(int amount, int fee, int discount) {
        int total = amount + fee - discount;
        cout << "Mobile Payment: " << total << endl;
    }
};

int main() {
    Payment p;

    cout << "Payment Processing System" << endl;

    // Cash payment
    p.processPayment(1000);

    // Card payment
    p.processPayment(1000, 50);

    // Mobile payment
    p.processPayment(1000, 30, 100);

    return 0;
}