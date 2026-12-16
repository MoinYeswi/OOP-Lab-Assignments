// Q2: Largest and smallest of four numbers
#include <iostream>
using namespace std;

int main() {
    int a, b, c, d;
    cout << "Enter four integers: ";
    cin >> a >> b >> c >> d;

    int max1 = (a > b) ? a : b;
    int max2 = (c > d) ? c : d;
    int largest = (max1 > max2) ? max1 : max2;

    int min1 = (a < b) ? a : b;
    int min2 = (c < d) ? c : d;
    int smallest = (min1 < min2) ? min1 : min2;

    cout << "Largest = " << largest << ", Smallest = " << smallest << endl;
    return 0;
}
