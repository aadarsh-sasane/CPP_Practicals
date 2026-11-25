#include <iostream>
using namespace std;

int main()
{
    float teaPrice, coffeePrice, sandwichPrice, vadapavPrice;
    int teaQty, coffeeQty, sandwichQty, vadapavQty;
    float totalBill;

    cout << "Enter Tea price and quantity: ";
    cin >> teaPrice >> teaQty;

    cout << "Enter Coffee price and quantity: ";
    cin >> coffeePrice >> coffeeQty;

    cout << "Enter Sandwich price and quantity: ";
    cin >> sandwichPrice >> sandwichQty;

    cout << "Enter Vadapav price and quantity: ";
    cin >> vadapavPrice >> vadapavQty;

    // Calculate total canteen bill
    totalBill = (teaPrice * teaQty) +
                (coffeePrice * coffeeQty) +
                (sandwichPrice * sandwichQty) +
                (vadapavPrice * vadapavQty);

    cout << "\nTotal Canteen Bill = Rs. " << totalBill;

    return 0;
}