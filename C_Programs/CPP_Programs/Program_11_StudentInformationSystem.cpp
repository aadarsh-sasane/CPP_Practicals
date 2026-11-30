// Program 11: Student Information System
#include <iostream>
#include <string>
using namespace std;
class Student {
public:
    int rollNumber; string name; float marks;
    void input() {
        cout << "Enter roll number: "; cin >> rollNumber; cin.ignore();
        cout << "Enter student name: "; getline(cin, name);
        cout << "Enter marks: "; cin >> marks;
    }
    void display() const {
        cout << "\nRoll Number: " << rollNumber << "\nName: " << name
             << "\nMarks: " << marks << endl;
    }
};
int main() { Student s; s.input(); s.display(); return 0; }