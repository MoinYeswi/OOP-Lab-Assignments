#include <iostream>
#include <string>
using namespace std;

class Student {
    string name;
    int roll;
    static int nextRoll;
public:
    Student(string n) : name(n) {
        roll = nextRoll;
        nextRoll++;
    }
    void display() {
        cout << "Roll " << roll << ": " << name << endl;
    }
};

int Student::nextRoll = 1;

int main() {
    Student s1("Aamir");
    Student s2("Sana");
    Student s3("Iqra");
    s1.display();
    s2.display();
    s3.display();
    return 0;
}
