// Assignment 10: Overloaded inline maxOf()
#include <iostream>
using namespace std;

inline int maxOf(int a, int b) { return (a > b) ? a : b; }
inline double maxOf(double a, double b) { return (a > b) ? a : b; }
inline int maxOf(int a, int b, int c) { return maxOf(maxOf(a, b), c); }
inline int maxOf(const int *arr, int n) {
    int m = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > m) m = arr[i];
    return m;
}

int main() {
    int arr[] = {4, 19, 7, 11};
    cout << maxOf(3, 8) << endl;
    cout << maxOf(2.5, 1.5) << endl;
    cout << maxOf(4, 9, 6) << endl;
    cout << maxOf(arr, 4) << endl;

    // cout << maxOf(5, 2.5) << endl;
    // Uncommenting the line above gives:
    // error: call of overloaded 'maxOf(int, double)' is ambiguous
    // 5 could be converted to double, or 2.5 to int; both need one conversion,
    // so the compiler cannot choose between maxOf(int, int) and maxOf(double, double).
    return 0;
}
