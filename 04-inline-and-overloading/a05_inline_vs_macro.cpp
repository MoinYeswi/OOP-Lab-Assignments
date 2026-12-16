// Assignment 5: Inline function vs macro
#include <iostream>
using namespace std;

#define SQR(x) x*x
inline int sqr(int x) { return x * x; }

int main() {
    cout << "SQR(2+3) = " << SQR(2+3) << endl;   // 11
    cout << "sqr(2+3) = " << sqr(2+3) << endl;   // 25

    // The macro is plain text replacement: SQR(2+3) becomes 2+3*2+3 = 2 + 6 + 3 = 11.
    // The inline function is a real function: the argument 2+3 is evaluated first to 5, then 5*5 = 25.
    // Inline functions also check types and evaluate each argument once, so they are safer than macros.
    return 0;
}
