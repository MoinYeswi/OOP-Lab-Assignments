// Name: Peerzada Moin Farooq Yeswi
// Enrolment: CSE-25-128
// Question A5: Prime check, looping only up to sqrt(n) (for loop)
// Date: 16 Dec 2026
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    if (n < 2) {
        cout << n << " is not prime" << endl;
        return 0;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            cout << n << " is not prime (divisible by " << i << ")" << endl;
            return 0;
        }
    }
    cout << n << " is prime" << endl;
    return 0;
}
