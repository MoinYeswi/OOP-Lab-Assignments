// Q1: Rectangle
#include <iostream>
using namespace std;

class Rectangle {
    double length, breadth;
public:
    void input() {
        cout << "Enter length and breadth: ";
        cin >> length >> breadth;
    }
    double area() { return length * breadth; }
    double perimeter() { return 2 * (length + breadth); }
};

int main() {
    Rectangle r;
    r.input();
    cout << "Area = " << r.area() << ", Perimeter = " << r.perimeter() << endl;
    return 0;
}
