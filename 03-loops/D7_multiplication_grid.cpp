// Name: Peerzada Moin Farooq Yeswi
// Enrolment: CSE-25-128
// Question D7: Multiplication grid 10 x 10 (nested loops)
// Date: 16 Dec 2026
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    for (int i = 1; i <= 10; i++) {
        for (int j = 1; j <= 10; j++)
            cout << setw(4) << i * j;
        cout << endl;
    }
    return 0;
}
