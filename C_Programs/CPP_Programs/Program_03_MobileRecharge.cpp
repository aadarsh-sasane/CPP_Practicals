#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    float rechargeAmount, gstPercentage;
    float gstAmount, finalAmount;

    cout << "Enter recharge amount: ";
    cin >> rechargeAmount;

    cout << "Enter GST percentage: ";
    cin >> gstPercentage;

    // Calculate GST amount
    gstAmount = (rechargeAmount * gstPercentage) / 100;

    // Calculate final recharge amount
    finalAmount = rechargeAmount + gstAmount;

    cout << fixed << setprecision(2);

    cout << "\n----- Mobile Recharge Bill -----" << endl;
    cout << "Recharge Amount: Rs. " << rechargeAmount << endl;
    cout << "GST Amount: Rs. " << gstAmount << endl;
    cout << "Final Amount: Rs. " << finalAmount << endl;

    return 0;
}