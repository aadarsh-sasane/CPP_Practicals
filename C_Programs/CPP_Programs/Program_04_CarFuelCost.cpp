// Program requirements:
// - Input distance travelled.
// - Input car mileage.
// - Input fuel price.
// - Calculate fuel required.
// - Calculate total fuel cost.

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    float distance, mileage, fuelPrice;
    float fuelRequired, totalCost;

    cout << "Enter distance travelled (km): ";
    cin >> distance;

    cout << "Enter car mileage (km/l): ";
    cin >> mileage;

    cout << "Enter fuel price per litre: ";
    cin >> fuelPrice;

    // Calculate required fuel
    fuelRequired = distance / mileage;

    // Calculate total fuel cost
    totalCost = fuelRequired * fuelPrice;

    cout << fixed << setprecision(2);

    cout << "\n----- Car Fuel Cost -----" << endl;
    cout << "Distance: " << distance << " km" << endl;
    cout << "Fuel Required: " << fuelRequired
         << " litres" << endl;
    cout << "Total Fuel Cost: Rs. "
         << totalCost << endl;

    return 0;
}
