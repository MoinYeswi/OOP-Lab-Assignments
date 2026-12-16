// Q8: Class template Stack<T> using an array
#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Stack {
    static const int SIZE = 50;
    T data[SIZE];
    int topIndex;
public:
    Stack() : topIndex(-1) {}
    bool isEmpty() { return topIndex == -1; }
    bool isFull() { return topIndex == SIZE - 1; }
    void push(T value) {
        if (isFull()) { cout << "Stack overflow" << endl; return; }
        data[++topIndex] = value;
    }
    T pop() {
        if (isEmpty()) { cout << "Stack underflow" << endl; return T(); }
        return data[topIndex--];
    }
    T top() {
        if (isEmpty()) { cout << "Stack is empty" << endl; return T(); }
        return data[topIndex];
    }
};

int main() {
    Stack<int> si;
    si.push(10); si.push(20); si.push(30);
    cout << "int stack top = " << si.top() << ", popped " << si.pop() << endl;

    Stack<double> sd;
    sd.push(1.5); sd.push(2.5);
    cout << "double stack top = " << sd.top() << ", popped " << sd.pop() << endl;

    Stack<char> sc;
    string word;
    cout << "Enter a word: ";
    cin >> word;
    for (char ch : word) sc.push(ch);
    cout << "Reversed: ";
    while (!sc.isEmpty()) cout << sc.pop();
    cout << endl;
    return 0;
}
