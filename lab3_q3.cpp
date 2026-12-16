#include <iostream>
using namespace std;

void swapRef(int &x, int &y) {
    int t = x;
    x = y;
    y = t;
}

void sort3(int &a, int &b, int &c) {
    if (a > b) swapRef(a, b);
    if (b > c) swapRef(b, c);
    if (a > b) swapRef(a, b);
}

int main() {
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    sort3(a, b, c);
    cout << a << " " << b << " " << c << endl;
    return 0;
}
