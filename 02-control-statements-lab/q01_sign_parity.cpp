// Q1: Sign and parity check
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (n == 0) {
        cout << "Zero" << endl;
    } else {
        string sign = (n > 0) ? "Positive" : "Negative";
        string parity = (n % 2 == 0) ? "Even" : "Odd";
        cout << sign << " " << parity << endl;
    }
    return 0;
}
