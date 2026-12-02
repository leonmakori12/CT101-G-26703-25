#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string EmployeeName;
    int EmployeeID;
    double BasicSalary;

public:
    // ii) Input and assign values
    void setEmployeeDetails() {
        cout << "Enter Employee Name: ";
        getline(cin, EmployeeName);
        cout << "Enter Employee ID: ";
        cin >> EmployeeID;
        cout << "Enter Basic Salary: ";
        cin >> BasicSalary;
    }

    // ii) Calculate net salary
    double calculateSalary() {
        return BasicSalary + 0.10 * BasicSalary;
    }

    // ii) Display details
    void displayEmployeeDetails() {
        cout << "\n===== Employee Details =====" << endl;
        cout << "Employee Name: " << EmployeeName << endl;
        cout << "Employee ID: " << EmployeeID << endl;
        cout << "Basic Salary: " << BasicSalary << endl;
        cout << "Net Salary: " << calculateSalary() << endl;
    }
};

// iii) Main function
int main() {
    Employee e1;
    e1.setEmployeeDetails();
    e1.displayEmployeeDetails();
    return 0;
}