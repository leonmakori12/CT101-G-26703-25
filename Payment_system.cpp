#include <iostream>
using namespace std;

class Payment {
public:
    // i) Cash payment
    void processPayment(int amount) {
        cout << "\nCash Payment" << endl;
        cout << "Final Amount: " << amount << endl;
    }

    // i) Card payment
    void processPayment(double amount, double transactionFee) {
        double finalAmount = amount + transactionFee;
        cout << "\nCard Payment" << endl;
        cout << "Amount: " << amount << endl;
        cout << "Transaction Fee: " << transactionFee << endl;
        cout << "Final Amount: " << finalAmount << endl;
    }

    // i) Mobile payment
    void processPayment(double amount, double fee, double discount) {
        double finalAmount = amount + fee - discount;
        cout << "\nMobile Payment" << endl;
        cout << "Amount: " << amount << endl;
        cout << "Fee: " << fee << endl;
        cout << "Discount: " << discount << endl;
        cout << "Final Amount: " << finalAmount << endl;
    }
};

int main() {
    Payment p1;
    p1.processPayment(5000);
    p1.processPayment(10000.0, 200.0);
    p1.processPayment(8000.0, 100.0, 300.0);
    return 0;
}