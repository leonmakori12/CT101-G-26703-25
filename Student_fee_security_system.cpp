#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string StudentName;
    int AdmissionNo;
    double FeeBalance;

public:
    // ii) Input student details
    void inputStudentData() {
        cout << "Enter Student Name: ";
        getline(cin, StudentName);
        cout << "Enter Admission Number: ";
        cin >> AdmissionNo;
        cout << "Enter Fee Balance: ";
        cin >> FeeBalance;
    }

    // ii) Reduce fee balance when payment is made
    void makePayment() {
        double amount;
        cout << "Enter Payment Amount: ";
        cin >> amount;

        if (amount <= FeeBalance) {
            FeeBalance = FeeBalance - amount;
            cout << "Payment Successful" << endl;
        } else {
            cout << "Payment is more than balance!" << endl;
        }
    }

    // ii) Show student details and remaining balance
    void displayStatus() {
        cout << "\n===== Student Fee Status =====" << endl;
        cout << "Student Name: " << StudentName << endl;
        cout << "Admission Number: " << AdmissionNo << endl;
        cout << "Remaining Fee Balance: " << FeeBalance << endl;
    }
};

// iv) Main function
int main() {
    Student s1;
    s1.inputStudentData();
    s1.makePayment();
    s1.displayStatus();
    return 0;
}