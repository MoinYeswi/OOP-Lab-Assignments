// Q5: Storing values that do not fit the type
#include <iostream>
using namespace std;

int main() {
    char c = (char)200;
    short s = (short)40000;
    int i1 = 7.9;
    int i2 = -7.9;
    unsigned int u = -5;

    cout << "char c = 200       -> " << (int)c << endl;  // -56
    cout << "short s = 40000    -> " << s << endl;       // -25536
    cout << "int i1 = 7.9       -> " << i1 << endl;      // 7
    cout << "int i2 = -7.9      -> " << i2 << endl;      // -7
    cout << "unsigned u = -5    -> " << u << endl;       // 4294967291

    // Explanation:
    // char is signed with range -128..127, so 200 wraps to 200 - 256 = -56.
    // short has range -32768..32767, so 40000 wraps to 40000 - 65536 = -25536.
    // Converting a double to int drops the fractional part (truncates toward zero): 7.9 -> 7, -7.9 -> -7.
    // An unsigned int cannot hold a negative number, so -5 becomes 2^32 - 5 = 4294967291.
    return 0;
}
