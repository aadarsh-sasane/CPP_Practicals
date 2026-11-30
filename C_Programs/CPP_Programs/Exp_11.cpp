// Experiment 11: Virtual Functions and Runtime Polymorphism
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class Shape {
protected:
    string color;

public:
    Shape(string c = "Unknown") : color(c) {}

    virtual void draw() const {
        cout << "Drawing a generic shape." << endl;
    }

    virtual double area() const {
        return 0.0;
    }

    virtual double perimeter() const {
        return 0.0;
    }

    virtual void displayInfo() const {
        cout << "Color: " << color << endl;
        cout << "Area: " << area() << endl;
        cout << "Perimeter: " << perimeter() << endl;
    }

    virtual ~Shape() = default;
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r, string c) : Shape(c), radius(r) {}

    void draw() const override {
        cout << "Drawing a circle." << endl;
    }

    double area() const override {
        return 3.14159 * radius * radius;
    }

    double perimeter() const override {
        return 2 * 3.14159 * radius;
    }
};

class Rectangle : public Shape {
private:
    double length, breadth;

public:
    Rectangle(double l, double b, string c)
        : Shape(c), length(l), breadth(b) {}

    void draw() const override {
        cout << "Drawing a rectangle." << endl;
    }

    double area() const override {
        return length * breadth;
    }

    double perimeter() const override {
        return 2 * (length + breadth);
    }
};

int main() {
    double radius, length, breadth;
    string circleColor, rectangleColor;

    cout << "Enter circle radius and color: ";
    cin >> radius >> circleColor;
    cout << "Enter rectangle length, breadth and color: ";
    cin >> length >> breadth >> rectangleColor;

    Circle circle(radius, circleColor);
    Rectangle rectangle(length, breadth, rectangleColor);

    Shape* shapes[2] = {&circle, &rectangle};

    for (int i = 0; i < 2; i++) {
        cout << "\n--- Shape " << i + 1 << " ---\n";
        shapes[i]->draw();
        shapes[i]->displayInfo();
    }
    return 0;
}
