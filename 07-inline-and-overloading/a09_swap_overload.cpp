// Assignment 9: Overloaded swapValues() using references
#include <iostream>
using namespace std;

void swapValues(int &a, int &b) { int t = a; a = b; b = t; }
void swapValues(double &a, double &b) { double t = a; a = b; b = t; }
void swapValues(char &a, char &b) { char t = a; a = b; b = t; }

int main() {
    int i1 = 1, i2 = 2;
    double d1 = 1.5, d2 = 2.5;
    char c1 = 'X', c2 = 'Y';

    swapValues(i1, i2);
    swapValues(d1, d2);
    swapValues(c1, c2);

    cout << i1 << " " << i2 << endl;
    cout << d1 << " " << d2 << endl;
    cout << c1 << " " << c2 << endl;
    return 0;
}
