// Q9: Copy constructor
#include <iostream>
using namespace std;

class Point {
    int x, y;
public:
    Point(int a, int b) {
        x = a;
        y = b;
    }
    Point(const Point &p) {
        x = p.x;
        y = p.y;
    }
    void display() { cout << "(" << x << ", " << y << ")"; }
};

int main() {
    Point p1(3, 4);
    Point p2(p1);      // copy constructor
    cout << "Original: ";
    p1.display();
    cout << ", Copy: ";
    p2.display();
    cout << endl;
    return 0;
}
