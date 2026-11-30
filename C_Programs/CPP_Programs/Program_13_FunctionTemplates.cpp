// Program 13: Function Templates
#include <iostream>
#include <typeinfo>
using namespace std;

template <typename T>
T findMax(T a, T b) { return (a > b) ? a : b; }

template <typename T>
T findMin(T a, T b) { return (a < b) ? a : b; }

template <typename T>
void swapValues(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
T findMax3(T a, T b, T c) {
    T maximum = a;
    if (b > maximum) maximum = b;
    if (c > maximum) maximum = c;
    return maximum;
}

template <typename T>
T findMin3(T a, T b, T c) {
    T minimum = a;
    if (b < minimum) minimum = b;
    if (c < minimum) minimum = c;
    return minimum;
}

template <typename T, typename U>
void displayComparison(T a, U b) {
    cout << "Comparing " << a << " (type " << typeid(a).name()
         << ") and " << b << " (type " << typeid(b).name() << ")" << endl;
    cout << "Max: " << ((a > b) ? a : b) << endl;
    cout << "Min: " << ((a < b) ? a : b) << endl;
}

int main() {
    int int1 = 10, int2 = 20;
    cout << "Integer values: " << int1 << ", " << int2 << endl;
    cout << "Max: " << findMax(int1, int2) << endl;
    cout << "Min: " << findMin(int1, int2) << endl;
    swapValues(int1, int2);
    cout << "After swap: " << int1 << ", " << int2 << endl;

    float f1 = 3.14f, f2 = 2.71f, f3 = 4.2f;
    cout << "\nFloat values: " << f1 << ", " << f2 << ", " << f3 << endl;
    cout << "Max: " << findMax3(f1, f2, f3) << endl;
    cout << "Min: " << findMin3(f1, f2, f3) << endl;

    displayComparison(10, 3.14);
    displayComparison('B', 65);
    return 0;
}
