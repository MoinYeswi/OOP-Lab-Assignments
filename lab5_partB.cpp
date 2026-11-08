#include <iostream>
using namespace std;

int addBonusVal(int m)   { m += 10; return m; }   // only the copy changes
void addBonusRef(int &m) { m += 10; }             // original changes
void addBonusPtr(int *m) { *m += 10; }            // original changes

int main() {
    int a = 60, b = 60, c = 60;

    int result = addBonusVal(a);
    cout << "By value    : returned " << result << ", a = " << a << endl;

    addBonusRef(b);
    cout << "By reference: b = " << b << endl;

    addBonusPtr(&c);
    cout << "By pointer  : c = " << c << endl;
    return 0;
}
