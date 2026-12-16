// Q6: Dividing 7 by 2 in five ways
#include <iostream>
using namespace std;

int main() {
    int a = 7, b = 2;
    cout << "a / b            = " << a / b << endl;            // 3   int / int -> int
    cout << "(double)a / b    = " << (double)a / b << endl;    // 3.5 a converted first
    cout << "(double)(a / b)  = " << (double)(a / b) << endl;  // 3   division already done in int
    cout << "a / b * 1.0      = " << a / b * 1.0 << endl;      // 3   a / b runs first, giving 3
    cout << "1.0 * a / b      = " << 1.0 * a / b << endl;      // 3.5 1.0 * a is double, so division is double

    // The result depends on whether a double is involved at the moment the division happens.
    // If both operands of / are int, the fractional part is thrown away.
    return 0;
}
