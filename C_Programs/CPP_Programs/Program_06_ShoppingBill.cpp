// Program requirements:
// - Input the prices and quantities of three products.
// - Calculate and display the total shopping bill.

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    float price1, price2, price3;
    int quantity1, quantity2, quantity3;
    float cost1, cost2, cost3, totalBill;

    cout << "Enter price of product 1: ";
    cin >> price1;

    cout << "Enter quantity of product 1: ";
    cin >> quantity1;

    cout << "Enter price of product 2: ";
    cin >> price2;

    cout << "Enter quantity of product 2: ";
    cin >> quantity2;

    cout << "Enter price of product 3: ";
    cin >> price3;

    cout << "Enter quantity of product 3: ";
    cin >> quantity3;

    // Calculate cost of each product
    cost1 = price1 * quantity1;
    cost2 = price2 * quantity2;
    cost3 = price3 * quantity3;

    // Calculate total shopping bill
    totalBill = cost1 + cost2 + cost3;

    cout << fixed << setprecision(2);

    cout << "\n----- Shopping Bill -----" << endl;
    cout << "Product 1 Cost: Rs. " << cost1 << endl;
    cout << "Product 2 Cost: Rs. " << cost2 << endl;
    cout << "Product 3 Cost: Rs. " << cost3 << endl;
    cout << "Total Shopping Bill: Rs. " << totalBill << endl;

    return 0;
}