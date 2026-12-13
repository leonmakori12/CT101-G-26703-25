#include <iostream>
#include <fstream>
using namespace std;

class StudentRecords {
private:
    struct Student {
        char name[50];
        char regNo[20];
        float marks;
    };
public:
    void addStudent() {
        Student s;
        cout << "Enter name: ";
        cin.ignore();
        cin.getline(s.name, 50);
        cout << "Enter reg no: ";
        cin.getline(s.regNo, 20);
        cout << "Enter total marks: ";
        cin >> s.marks;
        // Open the file in binary append mode
        ofstream out("results.dat", ios::binary | ios::app);
        out.write((char*)&s, sizeof(s));
        out.close(); // Close the file after saving
        cout << "Saved" << endl;
    }
    void displayResults() {
        Student s;
        // Open the file in binary reading mode
        ifstream in("results.dat", ios::binary);
        // Check if the file exists and opens successfully
        if (!in) {
            cout << "File not found" << endl;
            return;
        }
        while (in.read((char*)&s, sizeof(s))) {
            cout << "\n=========================================" << endl;
            cout << "       STUDENT EXAMINATION RESULTS       " << endl;
            cout << "=========================================" << endl;
            cout << "Name   : " << s.name << endl;
            cout << "Reg No : " << s.regNo << endl;
            cout << "Marks  : " << s.marks << endl;
            cout << "=========================================" << endl;
            cout << endl;
        }
        // Close the file after reading
        in.close();
    }
};

int main() {
    StudentRecords r;
    int choice;
    cout << "=== Student Records Management System ===" << endl;
    cout << "1. Add student" << endl;
    cout << "2. View results" << endl;
    cout << "Enter choice: ";
    cin >> choice;
    if (choice == 1)
        r.addStudent();
    else
        r.displayResults();
    return 0;
}