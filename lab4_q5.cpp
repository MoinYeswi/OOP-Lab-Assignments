#include <iostream>
using namespace std;

void reverseStr(char *s) {
    char *end = s;
    while (*end != '\0') end++;   // move to the end
    end--;                        // last character
    while (s < end) {
        char t = *s;
        *s = *end;
        *end = t;
        s++;
        end--;
    }
}

int main() {
    char str[100];
    cout << "Enter a string: ";
    cin.getline(str, 100);
    reverseStr(str);
    cout << str << endl;
    return 0;
}
