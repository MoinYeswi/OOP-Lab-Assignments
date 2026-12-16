// Q12: Exception object carrying data
#include <iostream>
using namespace std;

class InsufficientFunds {
public:
    double balance, requested;
    InsufficientFunds(double b, double r) : balance(b), requested(r) {}
};

class BankAccount {
    double balance;
public:
    BankAccount(double b) : balance(b) {}
    void withdraw(double amount) {
        if (amount > balance)
            throw InsufficientFunds(balance, amount);
        balance -= amount;
        cout << "Withdrawn " << amount << ", balance = " << balance << endl;
    }
};

int main() {
    BankAccount acc(5000);
    double amount;
    cout << "Balance is 5000. Enter amount to withdraw: ";
    cin >> amount;
    try {
        acc.withdraw(amount);
    } catch (InsufficientFunds &e) {
        cout << "Insufficient funds!" << endl;
        cout << "Balance: " << e.balance << ", Requested: " << e.requested << endl;
        cout << "You need " << e.requested - e.balance << " more" << endl;
    }
    return 0;
}
