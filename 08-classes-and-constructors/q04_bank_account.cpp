// Q4: Bank account with a private balance
#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string holderName;
    double balance;
public:
    void setAccount(string name) {
        holderName = name;
        balance = 0;
    }
    void deposit(double amount) {
        if (amount > 0)
            balance += amount;
        else
            cout << "Deposit amount must be greater than 0" << endl;
    }
    void withdraw(double amount) {
        if (amount > balance)
            cout << "Insufficient balance" << endl;
        else
            balance -= amount;
    }
    void showBalance() {
        cout << "Balance = " << balance << endl;
    }
};

int main() {
    BankAccount acc;
    acc.setAccount("Mueen");
    acc.deposit(500);
    acc.withdraw(200);
    acc.withdraw(1000);
    acc.showBalance();
    return 0;
}
