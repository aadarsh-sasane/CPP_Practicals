// Experiment 8: Multiple and Hierarchical Inheritance
#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    int employeeId;
    string name;

public:
    void acceptEmployee() {
        cout << "Enter employee ID: ";
        cin >> employeeId;
        cin.ignore();
        cout << "Enter employee name: ";
        getline(cin, name);
    }

    void displayEmployee() const {
        cout << "Employee ID: " << employeeId << endl;
        cout << "Name: " << name << endl;
    }
};

class Salary {
protected:
    float basicSalary;

public:
    void acceptSalary() {
        cout << "Enter basic salary: ";
        cin >> basicSalary;
    }

    void displaySalary() const {
        cout << "Basic Salary: " << basicSalary << endl;
    }
};

// Multiple inheritance: Manager inherits from Employee and Salary.
class Manager : public Employee, public Salary {
private:
    float bonus;

public:
    void acceptManager() {
        acceptEmployee();
        acceptSalary();
        cout << "Enter bonus: ";
        cin >> bonus;
    }

    void displayManager() const {
        displayEmployee();
        displaySalary();
        cout << "Bonus: " << bonus << endl;
        cout << "Total Salary: " << basicSalary + bonus << endl;
    }
};

// Hierarchical inheritance: Developer and Clerk both inherit Employee.
class Developer : public Employee {
private:
    string programmingLanguage;

public:
    void acceptDeveloper() {
        acceptEmployee();
        cout << "Enter programming language: ";
        getline(cin >> ws, programmingLanguage);
    }

    void displayDeveloper() const {
        displayEmployee();
        cout << "Programming Language: " << programmingLanguage << endl;
    }
};

class Clerk : public Employee {
private:
    string department;

public:
    void acceptClerk() {
        acceptEmployee();
        cout << "Enter department: ";
        getline(cin >> ws, department);
    }

    void displayClerk() const {
        displayEmployee();
        cout << "Department: " << department << endl;
    }
};

int main() {
    Manager manager;
    Developer developer;
    Clerk clerk;

    cout << "--- Manager Details ---\n";
    manager.acceptManager();
    cout << "\n--- Developer Details ---\n";
    developer.acceptDeveloper();
    cout << "\n--- Clerk Details ---\n";
    clerk.acceptClerk();

    cout << "\n===== Employee Records =====\n";
    manager.displayManager();
    cout << endl;
    developer.displayDeveloper();
    cout << endl;
    clerk.displayClerk();
    return 0;
}
