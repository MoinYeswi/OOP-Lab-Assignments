// Assignment 7: Overloaded add()
#include <iostream>
#include <string>
using namespace std;

int add(int a, int b) { return a + b; }
double add(double a, double b) { return a + b; }
int add(int a, int b, int c) { return a + b + c; }
string add(string a, string b) { return a + b; }

int main() {
    cout << add(3, 4) << endl;
    cout << add(2.5, 1.25) << endl;
    cout << add(1, 2, 3) << endl;
    cout << add(string("Hello, "), string("IUST")) << endl;
    return 0;
}
