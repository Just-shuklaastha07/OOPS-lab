#include <iostream>
using namespace std;

class BankAccount {
private:
    string accountHolder;
    long long accountNumber;
    double balance;

public:
    // Constructor
    BankAccount(string name, long long accNo, double initialBalance) {
        accountHolder = name;
        accountNumber = accNo;
        balance = initialBalance;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposit successful.\n";
        } else {
            cout << "Invalid deposit amount.\n";
        }
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Invalid withdrawal amount.\n";
        } else if (amount > balance) {
            cout << "Insufficient balance.\n";
        } else {
            balance -= amount;
            cout << "Withdrawal successful.\n";
        }
    }

    void displayDetails() const {
        cout << "\nAccount Holder: " << accountHolder;
        cout << "\nAccount Number: " << accountNumber;
        cout << "\nCurrent Balance: Rs. " << balance << endl;
    }
};

int main() {
    BankAccount account("Astha Shukla", 123456789, 5000);

    account.displayDetails();

    account.deposit(2000);
    account.withdraw(1500);

    account.displayDetails();

    return 0;
}