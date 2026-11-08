#include <iostream>
using namespace std;

int power(int base, int exp) {
    int result = 1;
    while (exp > 0) {
        result *= base;
        exp--;          // changes only the local copy
    }
    return result;
}

int main() {
    int base, exp;
    cout << "Enter base and exponent: ";
    cin >> base >> exp;
    cout << "exp before call: " << exp << endl;
    cout << "Result = " << power(base, exp) << endl;
    cout << "exp after call: " << exp << endl;
    return 0;
}
