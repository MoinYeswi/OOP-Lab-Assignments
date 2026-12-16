// Q8: Constructor overloading
#include <iostream>
using namespace std;

class Box {
    double length, breadth, height;
public:
    Box() {
        length = breadth = height = 1;
    }
    Box(double l, double b, double h) {
        length = l;
        breadth = b;
        height = h;
    }
    double volume() { return length * breadth * height; }
};

int main() {
    Box b1;            // calls Box()
    Box b2(2, 3, 4);   // calls Box(double, double, double)
    cout << "Volume = " << b1.volume() << endl;
    cout << "Volume = " << b2.volume() << endl;
    return 0;
}
