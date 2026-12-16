// Q10: Factorials 1 to 25 with long long, stopping before overflow
#include <iostream>
#include <climits>
using namespace std;

int main() {
    long long fact = 1;
    for (int n = 1; n <= 25; n++) {
        if (fact > LLONG_MAX / n) {
            cout << n << "! cannot be stored in a long long. Stopping." << endl;
            break;
        }
        fact *= n;
        cout << n << "! = " << fact << endl;
    }
    return 0;
}
