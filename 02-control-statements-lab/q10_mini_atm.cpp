// Q10: Mini ATM simulation
#include <iostream>
using namespace std;

int main() {
    double balance = 10000;
    int choice;
    do {
        cout << "\n1. Balance Inquiry\n2. Cash Withdrawal\n3. Cash Deposit\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        double amount;
        switch (choice) {
            case 1:
                cout << "Balance = Rs " << balance << endl;
                break;
            case 2:
                cout << "Enter amount to withdraw: ";
                cin >> amount;
                if (amount <= 0)
                    cout << "Invalid amount" << endl;
                else if (amount > balance)
                    cout << "Insufficient balance" << endl;
                else {
                    balance -= amount;
                    cout << "Withdrawn. New balance = Rs " << balance << endl;
                }
                break;
            case 3:
                cout << "Enter amount to deposit: ";
                cin >> amount;
                if (amount <= 0)
                    cout << "Invalid amount" << endl;
                else {
                    balance += amount;
                    cout << "Deposited. New balance = Rs " << balance << endl;
                }
                break;
            case 4:
                cout << "Thank you" << endl;
                break;
            default:
                cout << "Invalid choice" << endl;
        }
    } while (choice != 4);
    return 0;
}
