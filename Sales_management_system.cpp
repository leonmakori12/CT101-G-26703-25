#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class SalesManager {
public:
    void addSale() {
        double amount;
        cout << "Enter sale amount: ";
        cin >> amount;
        // Open the file in append mode
        ofstream out("sales.txt", ios::app);
        out << amount << endl;
        out.close(); // Close the file after saving
        cout << "Saved" << endl;
    }
    void calculateTotalSales() {
        // Open the file for reading
        ifstream file("sales.txt");
        if (!file) {
            cout << "File not found" << endl;
            return;
        }
        double total = 0;
        string line;
        while (getline(file, line)) {
            if (line.empty()) {
                continue;
            }
            try {
                double amount = stod(line);
                total += amount;
            } catch (...) {
                continue;
            }
        }
        cout << "Total sales for the day: " << total << endl;
        // Close the file after reading
        file.close();
    }
};

int main() {
    SalesManager shop;
    int choice;
    cout << "=== Sales Management System ===" << endl;
    cout << "1. Add sale" << endl;
    cout << "2. View total" << endl;
    cout << "Enter choice: ";
    cin >> choice;
    if (choice == 1)
        shop.addSale();
    else
        shop.calculateTotalSales();
    
    return 0;
}