// Q7: Quotient and remainder with negative numbers
#include <iostream>
using namespace std;

int main() {
    int pairs[4][2] = { {17, 5}, {-17, 5}, {17, -5}, {-17, -5} };

    for (int i = 0; i < 4; i++) {
        int a = pairs[i][0], b = pairs[i][1];
        int q = a / b, r = a % b;
        bool ok = (q * b + r == a);
        cout << "a = " << a << ", b = " << b
             << "  ->  a / b = " << q << ", a % b = " << r
             << "   (a/b)*b + a%b == a : " << (ok ? "true" : "false") << endl;
    }
    // In C++ division truncates toward zero, and the remainder takes the sign of a.
    return 0;
}
