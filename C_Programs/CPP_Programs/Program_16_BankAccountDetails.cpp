// Program 16: Bank Account Details
#include <iostream>
#include <string>
using namespace std;
class BankAccount {
public:
    long long accountNumber; string accountHolder; double balance;
    void input() {
        cout << "Enter account number: "; cin >> accountNumber; cin.ignore();
        cout << "Enter account holder name: "; getline(cin, accountHolder);
        cout << "Enter balance: "; cin >> balance;
    }
    void display() const {
        cout << "\nAccount Number: " << accountNumber
             << "\nAccount Holder: " << accountHolder
             << "\nBalance: Rs. " << balance << endl;
    }
};
int main() { BankAccount a; a.input(); a.display(); return 0; }