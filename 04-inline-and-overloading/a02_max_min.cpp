// Assignment 2: Inline maxOf and minOf for the largest and smallest of three numbers
#include <iostream>
using namespace std;

inline int maxOf(int a, int b) { return (a > b) ? a : b; }
inline int minOf(int a, int b) { return (a < b) ? a : b; }

int main() {
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    cout << "Max = " << maxOf(maxOf(a, b), c) << ", Min = " << minOf(minOf(a, b), c) << endl;
    return 0;
}
