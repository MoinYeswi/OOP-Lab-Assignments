#include <iostream>
using namespace std;

void change(int x) {
    x = x * 2;
    cout << "Inside change: " << x << endl;
}

int main() {
    int num = 5;
    change(num);
    change(num);
    cout << "In main: " << num << endl;   // still 5
    return 0;
}
