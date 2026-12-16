// Q4: Check whether a + b would overflow int before adding
#include <iostream>
#include <climits>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;

    if ((b > 0 && a > INT_MAX - b) || (b < 0 && a < INT_MIN - b))
        cout << "Overflow: the sum is outside the range of int" << endl;
    else
        cout << "Sum = " << a + b << endl;
    return 0;
}
