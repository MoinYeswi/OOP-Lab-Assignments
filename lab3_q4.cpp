#include <iostream>
using namespace std;

void deposit(double &balance, double amt) {
    balance += amt;
}

bool withdraw(double &balance, double amt) {
    if (amt > balance) return false;
    balance -= amt;
    return true;
}

int main() {
    double balance = 0, amt;
    int choice;
    do {
        cout << "\n1. Deposit\n2. Withdraw\n3. Show balance\n0. Exit\nChoice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Amount: ";
                cin >> amt;
                deposit(balance, amt);
                cout << "Deposited." << endl;
                break;
            case 2:
                cout << "Amount: ";
                cin >> amt;
                if (withdraw(balance, amt)) cout << "Withdrawn." << endl;
                else cout << "Insufficient balance!" << endl;
                break;
            case 3:
                cout << "Balance = " << balance << endl;
                break;
        }
    } while (choice != 0);
    return 0;
}
