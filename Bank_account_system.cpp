#include <iostream>
using namespace std;

class BankAccount
{
private:
    string accountHolder;
    int accountNumber;
    double balance;

public:
    // Constructor
    BankAccount(string name, int number, double amount)
    {
        accountHolder = name;
        accountNumber = number;
        balance = amount;

        cout << "Account created successfully!" << endl;
    }

    // Display account details
    void displayDetails()
    {
        cout << "\nAccount Holder: " << accountHolder << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Balance: " << balance << endl;
    }

    // Destructor
    ~BankAccount()
    {
        cout << "Account closed successfully!" << endl;
    }
};

int main()
{
    BankAccount account1("Leon", 563278, 5000);

    account1.displayDetails();

    return 0;
}