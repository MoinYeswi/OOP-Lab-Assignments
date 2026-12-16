// Q10: Divide by zero exception
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;
    try {
        if (b == 0)
            throw b;
        cout << "a / b = " << a / b << endl;
    } catch (int) {
        cout << "Cannot divide by zero" << endl;
    }
    cout << "Program continues after the try-catch block" << endl;
    return 0;
}
