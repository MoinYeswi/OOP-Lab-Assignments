// Q3: Multiple inheritance - Result from Academics and Sports
#include <iostream>
using namespace std;

class Academics {
protected:
    int marks[3];
public:
    void getMarks() {
        cout << "Enter marks in three subjects: ";
        cin >> marks[0] >> marks[1] >> marks[2];
    }
    int academicTotal() { return marks[0] + marks[1] + marks[2]; }
};

class Sports {
protected:
    int sportsScore;
public:
    void getScore() {
        cout << "Enter sports score: ";
        cin >> sportsScore;
    }
    int getSportsScore() { return sportsScore; }
};

class Result : public Academics, public Sports {
public:
    void display() {
        // Result uses functions inherited from both base classes
        int at = academicTotal();
        int ss = getSportsScore();
        cout << "Academic total = " << at << endl;
        cout << "Sports score   = " << ss << endl;
        cout << "Grand total    = " << at + ss << endl;
    }
};

int main() {
    Result r;
    r.getMarks();   // from Academics
    r.getScore();   // from Sports
    r.display();
    return 0;
}
