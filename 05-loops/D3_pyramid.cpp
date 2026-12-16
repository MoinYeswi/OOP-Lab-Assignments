// Name: Peerzada Moin Farooq Yeswi
// Enrolment: CSE-25-128
// Question D3: Pyramid (nested loops)
// Date: 16 Dec 2026
#include <iostream>
using namespace std;

int main() {
    int rows;
    cout << "Enter number of rows: ";
    cin >> rows;
    for (int i = 1; i <= rows; i++) {
        for (int s = 1; s <= rows - i; s++)      // leading spaces
            cout << " ";
        for (int k = 1; k <= 2 * i - 1; k++)     // stars
            cout << "*";
        cout << endl;
    }
    return 0;
}
