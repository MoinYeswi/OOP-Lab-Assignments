// Q9: Class template Pair<T1, T2> with member functions defined outside the class
#include <iostream>
#include <string>
using namespace std;

template <typename T1, typename T2>
class Pair {
    T1 first;
    T2 second;
public:
    Pair(T1 f, T2 s);
    void display();
};

template <typename T1, typename T2>
Pair<T1, T2>::Pair(T1 f, T2 s) {
    first = f;
    second = s;
}

template <typename T1, typename T2>
void Pair<T1, T2>::display() {
    cout << first << " : " << second << endl;
}

int main() {
    Pair<string, int> student("Sana", 85);
    Pair<string, long> city("Awantipora", 192122L);
    student.display();
    city.display();
    return 0;
}
