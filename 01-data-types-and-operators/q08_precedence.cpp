// Q8: Operator precedence and associativity
#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 4, c = 2;

    cout << "a + b * c         = " << a + b * c << endl;          // 18: * before +
    cout << "(a + b) * c       = " << (a + b) * c << endl;        // 28: brackets first
    cout << "a - b - c         = " << a - b - c << endl;          // 4: left to right, (10-4)-2
    cout << "a / b * c         = " << a / b * c << endl;          // 4: (10/4)=2, then 2*2
    cout << "a % b + c         = " << a % b + c << endl;          // 4: 10%4=2, then +2
    cout << "a + b / c - a % b = " << a + b / c - a % b << endl;  // 10: 4/2=2, 10%4=2, 10+2-2
    cout << "-a / b            = " << -a / b << endl;             // -2: unary minus first, -10/4 truncates to -2
    return 0;
}
