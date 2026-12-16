// Name: Peerzada Moin Farooq Yeswi
// Enrolment: CSE-25-128
// Question B1: Count and sum digits (while loop)
// Date: 16 Dec 2026
#include <iostream>
using namespace std;

int main() {
    long long n;
    cout << "Enter a positive integer: ";
    cin >> n;
    if (n < 0) n = -n;
    int count = 0, sum = 0;
    if (n == 0) count = 1;
    while (n > 0) {
        sum += n % 10;
        count++;
        n /= 10;
    }
    cout << "Digits = " << count << ", Sum = " << sum << endl;
    return 0;
}
