#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string title;

    // Open file in append mode
    ofstream file("borrowed_books.txt", ios::app);

    if (!file) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    cout << "Enter book title: ";
    getline(cin, title);

    // Write title to file
    file << title << endl;

    file.close();

    cout << "Book title successfully stored!" << endl;

    return 0;
}