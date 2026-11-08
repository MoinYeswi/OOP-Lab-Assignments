#include <iostream>
using namespace std;

// Prototypes
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);

int main() {
    int choice;
    double a, b;
    do {
        cout << "\n1. Add\n2. Subtract\n3. Multiply\n4. Divide\n0. Exit\nChoice: ";
        cin >> choice;
        if (choice >= 1 && choice <= 4) {
            cout << "Enter two numbers: ";
            cin >> a >> b;
        }
        switch (choice) {
            case 1: cout << "Result = " << add(a, b) << endl; break;
            case 2: cout << "Result = " << subtract(a, b) << endl; break;
            case 3: cout << "Result = " << multiply(a, b) << endl; break;
            case 4:
                if (b == 0) cout << "Error: division by zero" << endl;
                else cout << "Result = " << divide(a, b) << endl;
                break;
            case 0: cout << "Bye!" << endl; break;
            default: cout << "Invalid choice" << endl;
        }
    } while (choice != 0);
    return 0;
}

// Definitions
double add(double a, double b)      { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b)   { return a / b; }
