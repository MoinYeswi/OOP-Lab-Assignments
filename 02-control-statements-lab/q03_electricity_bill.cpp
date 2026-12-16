// Q3: Electricity bill with an if-else ladder
#include <iostream>
using namespace std;

int main() {
    double units, bill;
    cout << "Enter units consumed: ";
    cin >> units;

    if (units <= 100)
        bill = units * 1.5;
    else if (units <= 200)
        bill = 100 * 1.5 + (units - 100) * 2.5;
    else
        bill = 100 * 1.5 + 100 * 2.5 + (units - 200) * 4.0;

    if (bill > 500) {
        double surcharge = bill * 0.10;
        cout << "Surcharge (10%) = Rs " << surcharge << endl;
        bill += surcharge;
    }
    cout << "Total bill = Rs " << bill << endl;
    return 0;
}
