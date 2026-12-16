// Q7: Function templates maxOf and swapValues
#include <iostream>
#include <string>
using namespace std;

template <typename T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    cout << "maxOf(3, 7) = " << maxOf(3, 7) << endl;
    cout << "maxOf(2.5, 1.5) = " << maxOf(2.5, 1.5) << endl;
    cout << "maxOf('a', 'z') = " << maxOf('a', 'z') << endl;
    cout << "maxOf(\"apple\", \"mango\") = " << maxOf(string("apple"), string("mango")) << endl;

    int i1 = 1, i2 = 2;
    double d1 = 1.5, d2 = 2.5;
    char c1 = 'X', c2 = 'Y';
    string s1 = "Hello", s2 = "World";
    swapValues(i1, i2);
    swapValues(d1, d2);
    swapValues(c1, c2);
    swapValues(s1, s2);
    cout << "After swap: " << i1 << " " << i2 << ", " << d1 << " " << d2 << ", "
         << c1 << " " << c2 << ", " << s1 << " " << s2 << endl;

    // cout << maxOf(3, 4.5);
    // error: no matching function for call to 'maxOf(int, double)'
    // note: deduced conflicting types for parameter 'T' ('int' and 'double')
    // Fix: name the type explicitly, so 3 is converted to double
    cout << "maxOf<double>(3, 4.5) = " << maxOf<double>(3, 4.5) << endl;
    return 0;
}
