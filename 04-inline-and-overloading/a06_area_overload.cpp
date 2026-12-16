// Assignment 6: Overloaded area() for circle, rectangle and triangle (Heron's formula)
#include <iostream>
#include <cmath>
using namespace std;

const double PI = 3.14159265358979;

double area(double r) { return PI * r * r; }
double area(double l, double b) { return l * b; }
double area(double a, double b, double c) {
    double s = (a + b + c) / 2;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

int main() {
    double r, l, b, x, y, z;
    cout << "Enter radius of circle: ";
    cin >> r;
    cout << "Enter length and breadth of rectangle: ";
    cin >> l >> b;
    cout << "Enter three sides of triangle: ";
    cin >> x >> y >> z;

    cout << "Circle area = " << area(r) << endl;
    cout << "Rectangle area = " << area(l, b) << endl;
    cout << "Triangle area = " << area(x, y, z) << endl;
    return 0;
}
