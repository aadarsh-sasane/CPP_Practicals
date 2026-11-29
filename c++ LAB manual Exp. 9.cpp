// Experiment 9: Hybrid Inheritance and Ambiguity Resolution
// Virtual inheritance prevents duplicate Person subobjects in the diamond.

#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    Person(string n = "Unknown", int a = 0) : name(n), age(a) {}
    void showPerson() const { cout << "Name: " << name << "\nAge: " << age << '\n'; }
};

class Student : virtual public Person {
protected:
    int rollNo;
public:
    Student(string n, int a, int r) : Person(n, a), rollNo(r) {}
};

class Employee : virtual public Person {
protected:
    int employeeId;
public:
    Employee(string n, int a, int id) : Person(n, a), employeeId(id) {}
};

class TeachingAssistant : public Student, public Employee {
    string subject;
public:
    TeachingAssistant(string n, int a, int r, int id, string sub)
        : Person(n, a), Student(n, a, r), Employee(n, a, id), subject(sub) {}
    void display() const {
        showPerson();
        cout << "Roll Number: " << rollNo
             << "\nEmployee ID: " << employeeId
             << "\nSubject: " << subject << '\n';
    }
};

class Sports {
public:
    void activity() const { cout << "Participates in sports activities\n"; }
};
class Music {
public:
    void activity() const { cout << "Participates in music activities\n"; }
};
class StudentActivities : public Sports, public Music {
public:
    void showActivities() const {
        Sports::activity(); // Scope resolution removes ambiguity.
        Music::activity();
    }
};

int main() {
    TeachingAssistant ta("Neha", 21, 12, 7001, "Computer Science");
    cout << "--- Hybrid Inheritance ---\n";
    ta.display();

    cout << "\n--- Ambiguity Resolution ---\n";
    StudentActivities activities;
    activities.showActivities();
    return 0;
}