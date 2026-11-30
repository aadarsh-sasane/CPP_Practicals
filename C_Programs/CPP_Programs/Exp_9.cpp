// Experiment 9: Hybrid Inheritance and Ambiguity Resolution
#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person(string n = "Unknown", int a = 0) : name(n), age(a) {}

    void displayPerson() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : virtual public Person {
protected:
    int rollNumber;

public:
    Student(string n, int a, int roll) : Person(n, a), rollNumber(roll) {}

    void displayStudent() const {
        cout << "Roll Number: " << rollNumber << endl;
    }
};

class Employee : virtual public Person {
protected:
    int employeeId;

public:
    Employee(string n, int a, int id) : Person(n, a), employeeId(id) {}

    void displayEmployee() const {
        cout << "Employee ID: " << employeeId << endl;
    }
};

// Hybrid inheritance with a shared virtual base class Person.
class TeachingAssistant : public Student, public Employee {
private:
    string subject;

public:
    TeachingAssistant(string n, int a, int roll, int id, string sub)
        : Person(n, a), Student(n, a, roll), Employee(n, a, id), subject(sub) {}

    void display() const {
        displayPerson();
        displayStudent();
        displayEmployee();
        cout << "Subject: " << subject << endl;
    }
};

int main() {
    string name, subject;
    int age, roll, id;

    cout << "Enter name: ";
    getline(cin, name);
    cout << "Enter age: ";
    cin >> age;
    cout << "Enter roll number: ";
    cin >> roll;
    cout << "Enter employee ID: ";
    cin >> id;
    cout << "Enter subject: ";
    getline(cin >> ws, subject);

    TeachingAssistant assistant(name, age, roll, id, subject);

    cout << "\n--- Teaching Assistant Details ---\n";
    assistant.display();
    return 0;
}
