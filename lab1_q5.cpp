#include <iostream>
using namespace std;

int countDigits(int n) {
    int count = 0;
    do {
        count++;
        n /= 10;
    } while (n != 0);
    return count;
}

int reverseNumber(int n) {
    int rev = 0;
    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return rev;
}

bool isPalindrome(int n) {
    return n == reverseNumber(n);
}

bool isArmstrong(int n) {
    int d = countDigits(n), sum = 0, temp = n;
    while (temp > 0) {
        int digit = temp % 10, p = 1;
        for (int i = 0; i < d; i++) p *= digit;
        sum += p;
        temp /= 10;
    }
    return sum == n;
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << boolalpha;
    cout << "Digits     : " << countDigits(n) << endl;
    cout << "Reverse    : " << reverseNumber(n) << endl;
    cout << "Palindrome : " << isPalindrome(n) << endl;
    cout << "Armstrong  : " << isArmstrong(n) << endl;
    return 0;
}
