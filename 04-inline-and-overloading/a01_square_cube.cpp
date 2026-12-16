// Assignment 1: Inline square and cube
#include <iostream>
using namespace std;

inline int square(int n) { return n * n; }
inline int cube(int n) { return n * n * n; }

int main() {
    cout << "n\tsquare\tcube" << endl;
    for (int n = 1; n <= 5; n++)
        cout << n << "\t" << square(n) << "\t" << cube(n) << endl;
    return 0;
}
