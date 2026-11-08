#include <iostream>
using namespace std;

void swapByRef(int &a, int &b) {
    int t = a;
    a = b;
    b = t;
}

int main() {
    int a = 10, b = 20;
    cout << "Before: a = " << a << ", b = " << b << endl;
    swapByRef(a, b);
    cout << "After : a = " << a << ", b = " << b << endl;
    return 0;
}
