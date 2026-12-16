// Name: Peerzada Moin Farooq Yeswi
// Enrolment: CSE-25-128
// Question F2: Count vowels (range-based for)
// Date: 16 Dec 2026
#include <iostream>
#include <string>
using namespace std;

int main() {
    string line;
    cout << "Enter a line: ";
    getline(cin, line);
    int vowels = 0;
    for (char ch : line) {
        switch (ch) {
            case 'a': case 'e': case 'i': case 'o': case 'u':
            case 'A': case 'E': case 'I': case 'O': case 'U':
                vowels++;
        }
    }
    cout << "Vowels = " << vowels << endl;
    return 0;
}
