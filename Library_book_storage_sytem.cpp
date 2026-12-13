#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Library {
public:
    void addBook() {
        string title;
        cout << "=== Library Book Storage System ===" << endl;
        cout << "Enter book title: ";
        getline(cin, title);
        // Open the file in append mode
        ofstream file("borrowed_books.txt", ios::app);
        if (!file) {
            cout << "Error: Could not open file!" << endl;
            return;
        }
        // Write the book title into the file
        file << title << endl;
        // Close the file after writing
        file.close();

        cout << "Confirmation: '" << title << "' has been successfully stored." << endl;
    }
};

int main() {
    Library lib;
    lib.addBook();
    return 0;
}