// Q3: Unsigned types wrap around when they go past their range
#include <iostream>
using namespace std;

int main() {
    unsigned int u = 0;
    u = u - 1;
    cout << "unsigned int: 0 - 1 = " << u << endl;          // 4294967295

    unsigned char c = 255;
    c = c + 1;
    cout << "unsigned char: 255 + 1 = " << (int)c << endl;  // 0

    unsigned short s = 65535;
    s = s + 5;
    cout << "unsigned short: 65535 + 5 = " << s << endl;    // 4

    // Unsigned arithmetic is done modulo 2^n, so the value wraps to the other end of the range.
    return 0;
}
