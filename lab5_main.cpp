#include <iostream>
#include <string>
using namespace std;

void readMarks(int *marks, int n) {
    cout << "Enter " << n << " marks: ";
    for (int i = 0; i < n; i++)
        cin >> *(marks + i);
}

double average(const int *marks, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += marks[i];
    return (double)sum / n;
}

char grade(double avg) {
    if (avg >= 85) return 'A';
    if (avg >= 70) return 'B';
    if (avg >= 55) return 'C';
    if (avg >= 40) return 'D';
    return 'F';
}

void topper(const int *marks, int n, int &index, int &score) {
    index = 0;
    for (int i = 1; i < n; i++)
        if (marks[i] > marks[index]) index = i;
    score = marks[index];
}

void applyGrace(int *mark, int grace) {
    *mark += grace;
    if (*mark > 100) *mark = 100;
}

void report(const string &title, const int *marks, int n) {
    cout << "--- " << title << " ---" << endl;
    for (int i = 0; i < n; i++)
        cout << "Student " << i + 1 << ": " << marks[i] << endl;
}

int main() {
    int marks[100], n, choice;
    cout << "Number of students: ";
    cin >> n;
    readMarks(marks, n);

    do {
        cout << "\n1. Re-enter marks\n2. Average & grade\n3. Topper"
             << "\n4. Grace marks (below 50)\n5. Report\n0. Exit\nChoice: ";
        cin >> choice;

        if (choice == 1) {
            readMarks(marks, n);
        } else if (choice == 2) {
            double avg = average(marks, n);
            cout << "Average = " << avg << " (" << grade(avg) << ")" << endl;
        } else if (choice == 3) {
            int idx, score;
            topper(marks, n, idx, score);
            cout << "Topper = student " << idx + 1 << " (" << score << ")" << endl;
        } else if (choice == 4) {
            int grace;
            cout << "Grace marks: ";
            cin >> grace;
            for (int i = 0; i < n; i++)
                if (marks[i] < 50) applyGrace(&marks[i], grace);
            cout << "Grace applied." << endl;
        } else if (choice == 5) {
            report("Marks Report", marks, n);
        }
    } while (choice != 0);
    return 0;
}
