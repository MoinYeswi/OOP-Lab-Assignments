// Name: Peerzada Moin Farooq Yeswi
// Enrolment: CSE-25-128
// Question B3: Palindrome number (while loop, reusing the reverse logic)
// Date: 16 Dec 2026
#include <iostream>
using namespace std;

int main() {
    long long n;
    cout << "Enter a number: ";
    cin >> n;
    long long original = n, reversed = 0;
    if (n < 0) n = -n;
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    if (original >= 0 && reversed == original)
        cout << "Palindrome" << endl;
    else
        cout << "Not a palindrome" << endl;
    return 0;
}
