// Q9: Menu-driven mathematical operations
#include <iostream>
using namespace std;

int main() {
    int choice;
    do {
        cout << "\n1. Factorial\n2. Prime check\n3. Armstrong check\n4. Palindrome check\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        if (choice == 5) break;

        int n;
        cout << "Enter a number: ";
        cin >> n;

        switch (choice) {
            case 1: {
                if (n < 0) { cout << "Factorial is not defined for negatives" << endl; break; }
                long long f = 1;
                for (int i = 2; i <= n; i++) f *= i;
                cout << n << "! = " << f << endl;
                break;
            }
            case 2: {
                bool prime = n > 1;
                for (int i = 2; i * i <= n; i++)
                    if (n % i == 0) { prime = false; break; }
                cout << n << (prime ? " is prime" : " is not prime") << endl;
                break;
            }
            case 3: {
                int digits = 0, t = n, sum = 0;
                while (t > 0) { digits++; t /= 10; }
                t = n;
                while (t > 0) {
                    int d = t % 10, p = 1;
                    for (int i = 0; i < digits; i++) p *= d;
                    sum += p;
                    t /= 10;
                }
                cout << n << (sum == n && n > 0 ? " is an Armstrong number" : " is not an Armstrong number") << endl;
                break;
            }
            case 4: {
                int t = n, rev = 0;
                while (t > 0) { rev = rev * 10 + t % 10; t /= 10; }
                cout << n << (rev == n ? " is a palindrome" : " is not a palindrome") << endl;
                break;
            }
            default:
                cout << "Invalid choice" << endl;
        }
    } while (true);
    return 0;
}
