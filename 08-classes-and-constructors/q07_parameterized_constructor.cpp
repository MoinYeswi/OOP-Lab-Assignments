// Q7: Parameterized constructor
#include <iostream>
using namespace std;

class Circle {
    double radius;
public:
    Circle(double r) { radius = r; }
    double area() { return 3.14 * radius * radius; }
};

int main() {
    Circle c1(7), c2(3.5);
    cout << "Area of circle 1 = " << c1.area() << endl;
    cout << "Area of circle 2 = " << c2.area() << endl;
    return 0;
}
