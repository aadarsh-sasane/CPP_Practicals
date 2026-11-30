// Experiment 15: Exception Handling
#include <iostream>
#include <exception>
using namespace std;

class NegativeBalanceException : public exception {
public:
    const char* what() const noexcept override {
        return "Balance cannot be negative!";
    }
};

class InsufficientFundsException : public exception {
public:
    const char* what() const noexcept override {
        return "Insufficient funds for withdrawal!";
    }
};

class InvalidAmountException : public exception {
public:
    const char* what() const noexcept override {
        return "Amount must be positive!";
    }
};

class DivideByZeroException : public exception {
public:
    const char* what() const noexcept override {
        return "Division by zero is not allowed!";
    }
};

class BankAccount {
private:
    double balance;

public:
    BankAccount(double initialBalance) : balance(initialBalance) {
        if (initialBalance < 0) {
            throw NegativeBalanceException();
        }
    }

    void deposit(double amount) {
        if (amount <= 0) throw InvalidAmountException();
        balance += amount;
    }

    void withdraw(double amount) {
        if (amount <= 0) throw InvalidAmountException();
        if (amount > balance) throw InsufficientFundsException();
        balance -= amount;
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    double initialBalance, amount, numerator, denominator;

    try {
        cout << "Enter initial bank balance: ";
        cin >> initialBalance;
        BankAccount account(initialBalance);

        cout << "Enter deposit amount: ";
        cin >> amount;
        account.deposit(amount);

        cout << "Enter withdrawal amount: ";
        cin >> amount;
        account.withdraw(amount);

        cout << "Available balance: " << account.getBalance() << endl;

        cout << "\nEnter numerator and denominator: ";
        cin >> numerator >> denominator;
        if (denominator == 0) throw DivideByZeroException();

        cout << "Division result: " << numerator / denominator << endl;
    }
    catch (const exception& e) {
        cout << "Exception: " << e.what() << endl;
    }

    return 0;
}
