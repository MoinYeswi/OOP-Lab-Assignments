// Q4: Triangle validator and type checker
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter three sides: ";
    cin >> a >> b >> c;

    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a) {
        cout << "Not a valid triangle" << endl;
        return 0;
    }

    if (a == b && b == c)
        cout << "Equilateral triangle" << endl;
    else if (a == b || b == c || a == c)
        cout << "Isosceles triangle" << endl;
    else
        cout << "Scalene triangle" << endl;

    // Pythagoras check: the square of one side equals the sum of the squares of the other two
    const double EPS = 1e-9;
    if (fabs(a * a + b * b - c * c) < EPS || fabs(a * a + c * c - b * b) < EPS ||
        fabs(b * b + c * c - a * a) < EPS)
        cout << "It is also a right-angled triangle" << endl;
    return 0;
}
