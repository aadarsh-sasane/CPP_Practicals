// Program 09: Electricity Bill Estimator
#include <iostream>
using namespace std;
int main() {
    double units, rate;
    cout << "Enter units consumed: "; cin >> units;
    cout << "Enter cost per unit: "; cin >> rate;
    if (units < 0 || rate < 0) {
        cout << "Units and rate cannot be negative." << endl; return 1;
    }
    cout << "Estimated Electricity Bill: Rs. " << units * rate << endl;
    return 0;
}