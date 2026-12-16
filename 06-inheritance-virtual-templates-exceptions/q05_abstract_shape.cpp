// Q5: Abstract class Shape with pure virtual functions
#include <iostream>
using namespace std;

class Shape {
public:
    virtual double area() = 0;
    virtual void display() = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}
    double area() { return 3.14159 * radius * radius; }
    void display() { cout << "Circle (r = " << radius << "), area = " << area() << endl; }
};

class Rectangle : public Shape {
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}
    double area() { return length * width; }
    void display() { cout << "Rectangle (" << length << " x " << width << "), area = " << area() << endl; }
};

class Triangle : public Shape {
    double base, height;
public:
    Triangle(double b, double h) : base(b), height(h) {}
    double area() { return 0.5 * base * height; }
    void display() { cout << "Triangle (base " << base << ", height " << height << "), area = " << area() << endl; }
};

int main() {
    // Shape s;   // error: cannot declare variable 's' to be of abstract type 'Shape'

    const int MAX = 10;
    Shape *shapes[MAX];
    int n;
    cout << "How many shapes (1-10)? ";
    cin >> n;
    if (n < 1 || n > MAX) n = MAX;

    int count = 0;
    for (int i = 0; i < n; i++) {
        int choice;
        cout << "Shape " << i + 1 << ": 1. Circle 2. Rectangle 3. Triangle: ";
        cin >> choice;
        double a, b;
        if (choice == 1) {
            cout << "Enter radius: ";
            cin >> a;
            shapes[count++] = new Circle(a);
        } else if (choice == 2) {
            cout << "Enter length and width: ";
            cin >> a >> b;
            shapes[count++] = new Rectangle(a, b);
        } else if (choice == 3) {
            cout << "Enter base and height: ";
            cin >> a >> b;
            shapes[count++] = new Triangle(a, b);
        } else {
            cout << "Invalid choice, skipped" << endl;
        }
    }

    double total = 0;
    for (int i = 0; i < count; i++) {
        shapes[i]->display();
        total += shapes[i]->area();
    }
    cout << "Total area = " << total << endl;

    for (int i = 0; i < count; i++)
        delete shapes[i];
    return 0;
}
