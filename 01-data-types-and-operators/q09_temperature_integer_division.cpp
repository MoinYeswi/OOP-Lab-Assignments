// Q9: F = 9 / 5 * C + 32, the integer division bug and its fix
#include <iostream>
using namespace std;

int main() {
    int temps[3] = {0, 37, 100};

    cout << "Celsius   Wrong (9/5*C+32)   Correct (9.0/5*C+32)" << endl;
    for (int i = 0; i < 3; i++) {
        int c = temps[i];
        int wrong = 9 / 5 * c + 32;          // 9 / 5 is integer division = 1
        double right = 9.0 / 5 * c + 32;     // 9.0 / 5 = 1.8
        cout << c << "\t  " << wrong << "\t\t     " << right << endl;
    }
    return 0;
}
