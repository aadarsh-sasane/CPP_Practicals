// Experiment 7: Single and Multilevel Inheritance
#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void acceptPerson() {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter age: ";
        cin >> age;
    }

    void displayPerson() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person {
protected:
    int rollNumber;

public:
    void acceptStudent() {
        acceptPerson();
        cout << "Enter roll number: ";
        cin >> rollNumber;
    }

    void displayStudent() const {
        displayPerson();
        cout << "Roll Number: " << rollNumber << endl;
    }
};

class Result : public Student {
private:
    float marks1, marks2, marks3;

public:
    void acceptResult() {
        acceptStudent();
        cout << "Enter marks in three subjects: ";
        cin >> marks1 >> marks2 >> marks3;
    }

    void displayResult() const {
        displayStudent();
        float total = marks1 + marks2 + marks3;
        cout << "Total Marks: " << total << "/300" << endl;
        cout << "Percentage: " << total / 3.0f << "%" << endl;
    }
};

int main() {
    Result student;
    student.acceptResult();
    cout << "\n--- Student Result ---\n";
    student.displayResult();
    return 0;
}
