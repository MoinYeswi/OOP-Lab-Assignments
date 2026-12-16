#include <iostream>
using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

int lcm(int a, int b) {
    return a / gcd(a, b) * b;
}

int main() {
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    cout << "GCD = " << gcd(x, y) << ", LCM = " << lcm(x, y) << endl;
    cout << "Original numbers: " << x << " " << y << endl;
    return 0;
}
