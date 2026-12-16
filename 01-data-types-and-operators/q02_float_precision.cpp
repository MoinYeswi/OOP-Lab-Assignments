// Q2: 0.1 + 0.2 and comparing doubles with a tolerance
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double a = 0.1, b = 0.2;
    double sum = a + b;
    cout << setprecision(17);
    cout << "0.1 + 0.2 = " << sum << endl;

    if (sum == 0.3)
        cout << "sum == 0.3 : true" << endl;
    else
        cout << "sum == 0.3 : false (0.1 and 0.2 cannot be stored exactly in binary)" << endl;

    const double EPS = 1e-9;
    if (fabs(sum - 0.3) < EPS)
        cout << "Using a tolerance of 1e-9: the values are equal" << endl;
    else
        cout << "Using a tolerance of 1e-9: the values are not equal" << endl;
    return 0;
}
