// Program 15: Employee Information
#include <iostream>
#include <string>
using namespace std;
class Employee {
public:
    int employeeId; string name, department; double salary;
    void input() {
        cout << "Enter employee ID: "; cin >> employeeId; cin.ignore();
        cout << "Enter name: "; getline(cin, name);
        cout << "Enter department: "; getline(cin, department);
        cout << "Enter salary: "; cin >> salary;
    }
    void display() const {
        cout << "\nID: " << employeeId << "\nName: " << name
             << "\nDepartment: " << department << "\nSalary: Rs. " << salary << endl;
    }
};
int main() { Employee e; e.input(); e.display(); return 0; }