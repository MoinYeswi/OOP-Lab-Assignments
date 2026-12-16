// Name: Peerzada Moin Farooq Yeswi
// Enrolment: CSE-25-128
// Question A3: Factorial (for loop)
// Date: 16 Dec 2026
#include <iostream>
using namespace std;

// int is 4 bytes and holds at most 2,147,483,647, so it overflows after 12! (479,001,600).
// long long is 8 bytes and holds up to about 9.2 x 10^18, enough for 20! (2,432,902,008,176,640,000).
int main() {
    int n;
    cout << "Enter n (0-20): ";
    cin >> n;
    if (n < 0 || n > 20) {
        cout << "n must be between 0 and 20" << endl;
        return 0;
    }
    long long fact = 1;
    for (int i = 2; i <= n; i++)
        fact *= i;
    cout << n << "! = " << fact << endl;
    return 0;
}
