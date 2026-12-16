// Name: Peerzada Moin Farooq Yeswi
// Enrolment: CSE-25-128
// Question C1: Input validation (do-while loop)
// Date: 16 Dec 2026
#include <iostream>
using namespace std;

int main() {
    int marks;
    bool first = true;
    do {
        if (!first) cout << "Invalid! ";
        cout << "Enter marks (0-100): ";
        cin >> marks;
        first = false;
    } while (marks < 0 || marks > 100);
    cout << "Accepted: " << marks << endl;
    return 0;
}
