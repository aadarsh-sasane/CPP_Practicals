// Experiment 12: Pointers, this Pointer, and Abstract Classes
#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    string name;
    double salary;

public:
    Employee(string name, double salary) {
        this->name = name;
        this->salary = salary;
    }

    virtual double calculateBonus() const = 0; // Pure virtual function

    virtual void display() const {
        cout << "Name: " << this->name << endl;
        cout << "Salary: " << this->salary << endl;
    }

    virtual ~Employee() = default;
};

class PermanentEmployee : public Employee {
public:
    PermanentEmployee(string name, double salary) : Employee(name, salary) {}

    double calculateBonus() const override {
        return salary * 0.10;
    }
};

class ContractEmployee : public Employee {
public:
    ContractEmployee(string name, double salary) : Employee(name, salary) {}

    double calculateBonus() const override {
        return salary * 0.05;
    }
};

int main() {
    string name;
    double salary;

    cout << "Enter permanent employee name: ";
    getline(cin, name);
    cout << "Enter salary: ";
    cin >> salary;

    PermanentEmployee permanent(name, salary);
    Employee* ptr = &permanent; // Base-class pointer

    cout << "\n--- Employee Details ---\n";
    ptr->display();
    cout << "Bonus: " << ptr->calculateBonus() << endl;

    ContractEmployee contract("Contract Employee", salary);
    Employee* ptr2 = &contract;
    cout << "\n--- Contract Employee ---\n";
    ptr2->display();
    cout << "Bonus: " << ptr2->calculateBonus() << endl;

    return 0;
}
