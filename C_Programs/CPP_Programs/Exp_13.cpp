// Experiment 13: Function Templates
#include <iostream>
#include <string>
using namespace std;

template <typename T>
T findMaximum(T a, T b) {
    return (a > b) ? a : b;
}

template <typename T>
void swapValues(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
T calculateSum(const T values[], int size) {
    T sum = T();
    for (int i = 0; i < size; i++) {
        sum += values[i];
    }
    return sum;
}

int main() {
    int x = 10, y = 20;
    double p = 4.5, q = 2.8;
    int numbers[] = {10, 20, 30, 40, 50};

    cout << "Maximum integer: " << findMaximum(x, y) << endl;
    cout << "Maximum double: " << findMaximum(p, q) << endl;

    cout << "\nBefore swapping: x = " << x << ", y = " << y << endl;
    swapValues(x, y);
    cout << "After swapping: x = " << x << ", y = " << y << endl;

    cout << "Sum of array elements: "
         << calculateSum(numbers, 5) << endl;

    return 0;
}
