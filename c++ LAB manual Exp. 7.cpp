// Experiment 7: Single and Multilevel Inheritance
// Demonstrates Person-Student (single) and Vehicle-Car-ElectricCar (multilevel).

#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    Person(string n, int a) : name(n), age(a) {}
    void showPerson() const {
        cout << "Name: " << name << "\nAge: " << age << '\n';
    }
};

class Student : public Person {
    int rollNo;
    float marks;
public:
    Student(string n, int a, int r, float m) : Person(n, a), rollNo(r), marks(m) {}
    void showStudent() const {
        showPerson();
        cout << "Roll Number: " << rollNo << "\nMarks: " << marks << '\n';
    }
};

class Vehicle {
protected:
    string brand;
public:
    Vehicle(string b) : brand(b) {}
    void showVehicle() const { cout << "Brand: " << brand << '\n'; }
};

class Car : public Vehicle {
protected:
    int seats;
public:
    Car(string b, int s) : Vehicle(b), seats(s) {}
    void showCar() const { showVehicle(); cout << "Seats: " << seats << '\n'; }
};

class ElectricCar : public Car {
    int rangeKm;
public:
    ElectricCar(string b, int s, int range) : Car(b, s), rangeKm(range) {}
    void showElectricCar() const {
        showCar();
        cout << "Driving Range: " << rangeKm << " km\n";
    }
};

int main() {
    Student s("Aarav", 19, 101, 88.5f);
    cout << "--- Single Inheritance: Student ---\n";
    s.showStudent();

    ElectricCar e("Tata", 5, 350);
    cout << "\n--- Multilevel Inheritance: Electric Car ---\n";
    e.showElectricCar();
    return 0;
}