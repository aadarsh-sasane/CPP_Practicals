// Experiment 10: Function and Operator Overloading
#include <iostream>
using namespace std;

// Function overloading
int add(int a, int b) {
    return a + b;
}

double add(double a, double b) {
    return a + b;
}

int add(int a, int b, int c) {
    return a + b + c;
}

// Operator overloading
class Distance {
private:
    int feet;
    int inches;

    void normalize() {
        feet += inches / 12;
        inches %= 12;
    }

public:
    Distance(int f = 0, int i = 0) : feet(f), inches(i) {
        normalize();
    }

    Distance operator+(const Distance& other) const {
        return Distance(feet + other.feet, inches + other.inches);
    }

    Distance operator-(const Distance& other) const {
        int total1 = feet * 12 + inches;
        int total2 = other.feet * 12 + other.inches;
        int difference = total1 - total2;
        if (difference < 0) difference = -difference;
        return Distance(difference / 12, difference % 12);
    }

    bool operator==(const Distance& other) const {
        return feet == other.feet && inches == other.inches;
    }

    void display() const {
        cout << feet << " feet " << inches << " inches";
    }
};

int main() {
    cout << "Add two integers: " << add(3, 5) << endl;
    cout << "Add two doubles: " << add(3.2, 5.5) << endl;
    cout << "Add three integers: " << add(2, 3, 5) << endl;

    Distance d1(5, 8), d2(3, 6);
    Distance sum = d1 + d2;
    Distance difference = d1 - d2;

    cout << "\nDistance 1: ";
    d1.display();
    cout << "\nDistance 2: ";
    d2.display();
    cout << "\nAddition: ";
    sum.display();
    cout << "\nDifference: ";
    difference.display();
    cout << "\nAre distances equal? " << (d1 == d2 ? "Yes" : "No") << endl;

    return 0;
}
