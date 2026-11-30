// Program 10: One-Day Trip Cost Calculator
#include <iostream>
using namespace std;
int main() {
    int people;
    double travelPerPerson, foodPerPerson, entryFees;
    cout << "Enter number of people: "; cin >> people;
    cout << "Enter travel cost per person: "; cin >> travelPerPerson;
    cout << "Enter food cost per person: "; cin >> foodPerPerson;
    cout << "Enter total entry fees: "; cin >> entryFees;
    if (people <= 0 || travelPerPerson < 0 || foodPerPerson < 0 || entryFees < 0) {
        cout << "Please enter valid values." << endl; return 1;
    }
    cout << "Total Trip Cost: Rs. "
         << people * (travelPerPerson + foodPerPerson) + entryFees << endl;
    return 0;
}