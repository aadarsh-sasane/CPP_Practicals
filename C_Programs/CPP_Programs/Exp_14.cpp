// Experiment 14: Class Template Calculator
#include <iostream>
using namespace std;

template <class T>
class Calculator {
private:
    T num1, num2;

public:
    Calculator(T a, T b) : num1(a), num2(b) {}

    T add() const {
        return num1 + num2;
    }

    T subtract() const {
        return num1 - num2;
    }

    T multiply() const {
        return num1 * num2;
    }

    void divide() const {
        if (num2 == 0) {
            cout << "Division by zero is not possible." << endl;
        } else {
            cout << "Division: " << num1 / num2 << endl;
        }
    }

    void display() const {
        cout << "Addition: " << add() << endl;
        cout << "Subtraction: " << subtract() << endl;
        cout << "Multiplication: " << multiply() << endl;
        divide();
    }
};

int main() {
    double a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    Calculator<double> calculator(a, b);
    cout << "\n--- Calculator Results ---\n";
    calculator.display();

    return 0;
}
