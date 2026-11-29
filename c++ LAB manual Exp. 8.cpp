// Experiment 8: Multiple and Hierarchical Inheritance

#include <iostream>
#include <string>
using namespace std;

class PersonalDetails {
protected:
    string name;
    int age;
public:
    PersonalDetails(string n, int a) : name(n), age(a) {}
    void showPersonal() const {
        cout << "Name: " << name << "\nAge: " << age << '\n';
    }
};

class SalaryDetails {
protected:
    double basicSalary;
    double allowance;
public:
    SalaryDetails(double b, double a) : basicSalary(b), allowance(a) {}
    double totalSalary() const { return basicSalary + allowance; }
};

class Employee : public PersonalDetails, public SalaryDetails {
    int employeeId;
public:
    Employee(string n, int age, int id, double basic, double allow)
        : PersonalDetails(n, age), SalaryDetails(basic, allow), employeeId(id) {}
    void display() const {
        showPersonal();
        cout << "Employee ID: " << employeeId
             << "\nBasic Salary: " << basicSalary
             << "\nAllowance: " << allowance
             << "\nTotal Salary: " << totalSalary() << '\n';
    }
};

class Shape {
protected:
    double dimension;
public:
    explicit Shape(double d) : dimension(d) {}
};

class Circle : public Shape {
public:
    explicit Circle(double r) : Shape(r) {}
    void area() const { cout << "Circle area: " << 3.14159 * dimension * dimension << '\n'; }
};

class Square : public Shape {
public:
    explicit Square(double side) : Shape(side) {}
    void area() const { cout << "Square area: " << dimension * dimension << '\n'; }
};

int main() {
    Employee emp("Riya", 28, 501, 30000, 5000);
    cout << "--- Multiple Inheritance: Employee ---\n";
    emp.display();

    cout << "\n--- Hierarchical Inheritance: Shapes ---\n";
    Circle c(4);
    Square s(4);
    c.area();
    s.area();
    return 0;
}