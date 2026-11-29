// Experiment 10: Function and Operator Overloading

#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) const { return a + b; }
    double add(double a, double b) const { return a + b; }
    int add(int a, int b, int c) const { return a + b + c; }

    double divide(double a, double b) const {
        if (b == 0) throw "Division by zero is not allowed.";
        return a / b;
    }
};

class Distance {
    int feet, inches;
    void normalize() {
        feet += inches / 12;
        inches %= 12;
    }
public:
    Distance(int f = 0, int i = 0) : feet(f), inches(i) { normalize(); }
    Distance operator+(const Distance& other) const {
        return Distance(feet + other.feet, inches + other.inches);
    }
    void display() const { cout << feet << " feet " << inches << " inches\n"; }
};

int main() {
    Calculator calc;
    cout << "--- Function Overloading ---\n";
    cout << "Sum of two integers: " << calc.add(10, 20) << '\n';
    cout << "Sum of two decimals: " << calc.add(2.5, 3.7) << '\n';
    cout << "Sum of three integers: " << calc.add(1, 2, 3) << '\n';
    try {
        cout << "Division: " << calc.divide(20, 4) << '\n';
    } catch (const char* message) {
        cout << message << '\n';
    }

    cout << "\n--- Operator Overloading ---\n";
    Distance d1(5, 8), d2(3, 9);
    Distance total = d1 + d2;
    cout << "First distance: "; d1.display();
    cout << "Second distance: "; d2.display();
    cout << "Total distance: "; total.display();
    return 0;
}