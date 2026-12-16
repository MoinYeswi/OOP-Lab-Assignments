// Assignment 4: Inline temperature converter driven by a menu
#include <iostream>
using namespace std;

inline double cToF(double c) { return c * 9.0 / 5.0 + 32; }
inline double fToC(double f) { return (f - 32) * 5.0 / 9.0; }

int main() {
    int choice;
    do {
        cout << "\n1. Celsius to Fahrenheit\n2. Fahrenheit to Celsius\n3. Exit\nEnter choice: ";
        cin >> choice;
        double t;
        switch (choice) {
            case 1:
                cout << "Enter temperature in C: ";
                cin >> t;
                cout << cToF(t) << " F" << endl;
                break;
            case 2:
                cout << "Enter temperature in F: ";
                cin >> t;
                cout << fToC(t) << " C" << endl;
                break;
            case 3:
                break;
            default:
                cout << "Invalid choice" << endl;
        }
    } while (choice != 3);
    return 0;
}
