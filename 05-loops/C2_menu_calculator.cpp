// Name: Peerzada Moin Farooq Yeswi
// Enrolment: CSE-25-128
// Question C2: Menu-driven calculator (do-while loop with switch)
// Date: 16 Dec 2026
#include <iostream>
using namespace std;

int main() {
    int choice;
    do {
        cout << "1. Add 2. Subtract 3. Multiply 4. Divide 5. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        if (choice >= 1 && choice <= 4) {
            double a, b;
            cout << "Enter two numbers: ";
            cin >> a >> b;
            switch (choice) {
                case 1: cout << "Result = " << a + b << endl; break;
                case 2: cout << "Result = " << a - b << endl; break;
                case 3: cout << "Result = " << a * b << endl; break;
                case 4:
                    if (b == 0) cout << "Error: division by zero" << endl;
                    else cout << "Result = " << a / b << endl;
                    break;
            }
        } else if (choice != 5) {
            cout << "Invalid choice" << endl;
        }
    } while (choice != 5);
    return 0;
}
