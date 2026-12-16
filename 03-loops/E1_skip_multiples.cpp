// Name: Peerzada Moin Farooq Yeswi
// Enrolment: CSE-25-128
// Question E1: Skip multiples of 3 or 7 (continue)
// Date: 16 Dec 2026
#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 50; i++) {
        if (i % 3 == 0 || i % 7 == 0)
            continue;
        cout << i << " ";
    }
    cout << endl;
    return 0;
}
