// Program 13: Mobile Phone Details
#include <iostream>
#include <string>
using namespace std;
class Mobile {
public:
    string brand, model; double price; int ram, storage;
    void input() {
        cout << "Enter brand: "; getline(cin, brand);
        cout << "Enter model: "; getline(cin, model);
        cout << "Enter price: "; cin >> price;
        cout << "Enter RAM (GB): "; cin >> ram;
        cout << "Enter storage (GB): "; cin >> storage;
    }
    void display() const {
        cout << "\nBrand: " << brand << "\nModel: " << model
             << "\nPrice: Rs. " << price << "\nRAM: " << ram
             << " GB\nStorage: " << storage << " GB" << endl;
    }
};
int main() { Mobile m; m.input(); m.display(); return 0; }