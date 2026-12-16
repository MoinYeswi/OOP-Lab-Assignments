#include <iostream>
#include <string>
using namespace std;

int countVowels(const string &s) {
    int count = 0;
    for (char ch : s) {
        ch = tolower(ch);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
            count++;
    }
    return count;
}

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    cout << countVowels(s) << endl;
    return 0;
}
