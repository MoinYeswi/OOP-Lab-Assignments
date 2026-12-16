// Q11: Stack with nested exception classes Full and Empty
#include <iostream>
using namespace std;

class Stack {
    static const int SIZE = 3;
    int data[SIZE];
    int topIndex;
public:
    class Full {};
    class Empty {};

    Stack() : topIndex(-1) {}
    void push(int value) {
        if (topIndex == SIZE - 1) throw Full();
        data[++topIndex] = value;
    }
    int pop() {
        if (topIndex == -1) throw Empty();
        return data[topIndex--];
    }
};

int main() {
    Stack s;
    try {
        for (int i = 1; i <= 4; i++) {   // the 4th push overflows
            s.push(i * 10);
            cout << "Pushed " << i * 10 << endl;
        }
    } catch (Stack::Full) {
        cout << "Exception: stack is full" << endl;
    }

    try {
        for (int i = 1; i <= 4; i++) {   // the 4th pop underflows
            int value = s.pop();
            cout << "Popped " << value << endl;
        }
    } catch (Stack::Empty) {
        cout << "Exception: stack is empty" << endl;
    }
    return 0;
}
