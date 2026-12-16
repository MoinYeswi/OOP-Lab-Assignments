#include <iostream>
#include <iomanip>
using namespace std;

const double PI = 3.14159265;

void circleMeasures(double r, double &area, double &circumference) {
    area = PI * r * r;
    circumference = 2 * PI * r;
}

int main() {
    double r, area, circ;
    cout << "Enter radius: ";
    cin >> r;
    circleMeasures(r, area, circ);
    cout << fixed << setprecision(2);
    cout << "Area = " << area << ", Circumference = " << circ << endl;
    return 0;
}
