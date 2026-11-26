// Program requirements:
// - Input the number of adult and child tickets.
// - Input the respective prices of adult and child tickets.
// - Calculate the total ticket cost.

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int adultTickets, childTickets;
    float adultPrice, childPrice;
    float adultCost, childCost, totalCost;

    cout << "Enter number of adult tickets: ";
    cin >> adultTickets;

    cout << "Enter price of adult ticket: ";
    cin >> adultPrice;

    cout << "Enter number of child tickets: ";
    cin >> childTickets;

    cout << "Enter price of child ticket: ";
    cin >> childPrice;

    // Calculate ticket costs
    adultCost = adultTickets * adultPrice;
    childCost = childTickets * childPrice;

    // Calculate total ticket cost
    totalCost = adultCost + childCost;

    cout << fixed << setprecision(2);

    cout << "\n----- Movie Ticket Bill -----" << endl;
    cout << "Adult Ticket Cost: Rs. " << adultCost << endl;
    cout << "Child Ticket Cost: Rs. " << childCost << endl;
    cout << "Total Ticket Cost: Rs. " << totalCost << endl;

    return 0;
}