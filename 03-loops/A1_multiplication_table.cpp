// Name: Peerzada Moin Farooq Yeswi
// Enrolment: CSE-25-128
// Question A1: Multiplication table (for loop)
// Date: 16 Dec 2026
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    for (int i = 1; i <= 10; i++)
        cout << n << " x " << i << " = " << n * i << endl;
    return 0;
}
