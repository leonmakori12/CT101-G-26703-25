#include <iostream>
#include <string>
using namespace std;

// Abstract class
class MedicalStaff {
protected:
    string name;
    string id;

public:
    void inputDetails() {
        cout << "Enter Staff Name: ";
        getline(cin, name);

        cout << "Enter Staff ID: ";
        getline(cin, id);
    }

    // Pure virtual function
    virtual double calculateSalary() = 0;

    // Non-virtual function
    void displayDetails() {
        cout << "Staff Name: " << name << endl;
        cout << "Staff ID: " << id << endl;
    }
};

// Derived class Doctor
class Doctor : public MedicalStaff {
private:
    double basicSalary;
    double allowance;

public:
    void inputDoctorDetails() {
        inputDetails();

        cout << "Enter Basic Salary: ";
        cin >> basicSalary;

        cout << "Enter Allowance: ";
        cin >> allowance;
    }

    double calculateSalary() {
        return basicSalary + allowance;
    }
};

// Derived class Nurse
class Nurse : public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;

public:
    void inputNurseDetails() {
        inputDetails();

        cout << "Enter Basic Salary: ";
        cin >> basicSalary;

        cout << "Enter Overtime Pay: ";
        cin >> overtimePay;
    }

    double calculateSalary() {
        return basicSalary + overtimePay;
    }
};

// Main function
int main() {
    Doctor doctor;
    Nurse nurse;
    MedicalStaff *staff;

    cout << "=== Hospital Management System ===" << endl;

    cout << "Enter Doctor Details" << endl;
    doctor.inputDoctorDetails();

    staff = &doctor;
    cout << "\n==========================================" << endl;
    cout << "               DOCTOR DETAILS              " << endl;
    cout << "==========================================" << endl;
    staff->displayDetails();
    cout << "Doctor Salary: " << staff->calculateSalary() << endl;
    cout << "=========================================" << endl;

    cin.ignore();

    cout << "\nEnter Nurse Details" << endl;
    nurse.inputNurseDetails();

    staff = &nurse;
    cout << "\n==========================================" << endl;
    cout << "               NURSE DETAILS              " << endl;
    cout << "==========================================" << endl;
    staff->displayDetails();
    cout << "Nurse Salary: " << staff->calculateSalary() << endl;
    cout << "=========================================" << endl;

    return 0;
}



