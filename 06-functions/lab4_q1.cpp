#include <iostream>
using namespace std;

void showAddress(int *p) {
    cout << "In function: value = " << *p << ", address = " << p << endl;
}

void swapByPtr(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

int main() {
    int x = 10;
    cout << "In main    : value = " << x << ", address = " << &x << endl;
    showAddress(&x);

    int a = 5, b = 8;
    cout << "Before swap: a = " << a << ", b = " << b << endl;
    swapByPtr(&a, &b);
    cout << "After swap : a = " << a << ", b = " << b << endl;
    return 0;
}
