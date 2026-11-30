// Program 14: Car Information
#include <iostream>
#include <string>
using namespace std;
class Car {
public:
    string brand, model, fuelType; double price, mileage;
    void input() {
        cout << "Enter brand: "; getline(cin, brand);
        cout << "Enter model: "; getline(cin, model);
        cout << "Enter price: "; cin >> price;
        cout << "Enter mileage (km/l): "; cin >> mileage; cin.ignore();
        cout << "Enter fuel type: "; getline(cin, fuelType);
    }
    void display() const {
        cout << "\nBrand: " << brand << "\nModel: " << model
             << "\nPrice: Rs. " << price << "\nMileage: " << mileage
             << " km/l\nFuel Type: " << fuelType << endl;
    }
};
int main() { Car c; c.input(); c.display(); return 0; }