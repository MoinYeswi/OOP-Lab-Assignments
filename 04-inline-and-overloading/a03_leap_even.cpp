// Assignment 3: Inline isLeap and isEven
#include <iostream>
using namespace std;

inline bool isLeap(int year) { return (year % 4 == 0 && year % 100 != 0) || year % 400 == 0; }
inline bool isEven(int n) { return n % 2 == 0; }

int main() {
    int year;
    cout << "Enter a year: ";
    cin >> year;
    cout << (isLeap(year) ? "Leap" : "Not leap") << endl;

    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << n << (isEven(n) ? " is even" : " is odd") << endl;
    return 0;
}
