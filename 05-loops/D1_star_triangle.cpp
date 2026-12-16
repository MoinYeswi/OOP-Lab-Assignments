// Name: Peerzada Moin Farooq Yeswi
// Enrolment: CSE-25-128
// Question D1: Right-angled triangle of stars (nested loops)
// Date: 16 Dec 2026
#include <iostream>
using namespace std;

int main() {
    int rows;
    cout << "Enter number of rows: ";
    cin >> rows;
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++)
            cout << "* ";
        cout << endl;
    }
    return 0;
}
