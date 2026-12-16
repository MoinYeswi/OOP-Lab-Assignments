// Name: Peerzada Moin Farooq Yeswi
// Enrolment: CSE-25-128
// Question B5: GCD by Euclid's method and LCM (while loop)
// Date: 16 Dec 2026
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    int origA = a, origB = b;   // save the inputs, the loop changes a and b
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    int gcd = a;
    long long lcm = (long long)origA * origB / gcd;
    cout << "GCD = " << gcd << ", LCM = " << lcm << endl;
    return 0;
}
