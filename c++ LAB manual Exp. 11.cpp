// Experiment 11: Virtual Functions and Runtime Polymorphism

#include <iostream>
#include <string>
using namespace std;

class Shape {
protected:
    string color;
public:
    explicit Shape(string c) : color(c) {}
    virtual double area() const = 0;
    virtual double perimeter() const = 0;
    virtual void display() const {
        cout << "Color: " << color << '\n';
        cout << "Area: " << area() << '\n';
        cout << "Perimeter: " << perimeter() << '\n';
    }
    virtual ~Shape() = default;
};

class Circle : public Shape {
    double radius;
public:
    Circle(string c, double r) : Shape(c), radius(r) {}
    double area() const override { return 3.14159 * radius * radius; }
    double perimeter() const override { return 2 * 3.14159 * radius; }
};

class Rectangle : public Shape {
    double length, width;
public:
    Rectangle(string c, double l, double w) : Shape(c), length(l), width(w) {}
    double area() const override { return length * width; }
    double perimeter() const override { return 2 * (length + width); }
};

int main() {
    Circle circle("Blue", 5);
    Rectangle rectangle("Green", 4, 6);
    Shape* shapes[] = {&circle, &rectangle};

    for (Shape* shape : shapes) {
        cout << "--- Runtime Polymorphism ---\n";
        shape->display(); // Calls the derived class implementations.
    }
    return 0;
}