#include <iostream>
using namespace std;

// Base class
class Student
{
protected:
    string name;
    int age;

public:
    void displayDetails()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }

    void setStudent(string n, int a)
    {
        name = n;
        age = a;
    }
};

// Derived class
class StudentDetails : public Student
{
private:
    int admissionNumber;
    string studentClass;

public:
    void setDetails(string n, int a, int adm, string c)
    {
        setStudent(n, a);
        admissionNumber = adm;
        studentClass = c;
    }

    // Displays both inherited and additional details
    void displayDetails()
    {
        Student::displayDetails();

        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Class: " << studentClass << endl;
    }
};

int main()
{
    StudentDetails s1;

    s1.setDetails("Leon", 18, 13069, "Form 4");

    cout << "===== STUDENT DETAILS =====" << endl;
    s1.displayDetails();

    return 0;
}