// Q5: Student grade with division
#include <iostream>
using namespace std;

int main() {
    double marks[5], total = 0;
    cout << "Enter marks in 5 subjects (out of 100): ";
    for (int i = 0; i < 5; i++) {
        cin >> marks[i];
        total += marks[i];
    }
    double percentage = total / 5;
    cout << "Percentage = " << percentage << "%" << endl;

    if (percentage >= 90)
        cout << "Grade A (Distinction)" << endl;
    else if (percentage >= 75)
        cout << "Grade B (First Division)" << endl;
    else if (percentage >= 60)
        cout << "Grade C (Second Division)" << endl;
    else if (percentage >= 40)
        cout << "Grade D (Pass)" << endl;
    else
        cout << "Fail" << endl;
    return 0;
}
