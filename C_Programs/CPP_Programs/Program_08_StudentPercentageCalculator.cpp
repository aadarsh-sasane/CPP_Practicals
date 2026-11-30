// Program 08: Student Percentage Calculator
#include <iostream>
using namespace std;
int main() {
    float marks, total = 0;
    cout << "Enter marks of five subjects (out of 100):\n";
    for (int i = 1; i <= 5; ++i) {
        cout << "Subject " << i << ": ";
        cin >> marks;
        total += marks;
    }
    cout << "Total Marks: " << total << " / 500" << endl;
    cout << "Percentage: " << total / 5.0f << "%" << endl;
    return 0;
}