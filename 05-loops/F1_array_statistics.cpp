// Name: Peerzada Moin Farooq Yeswi
// Enrolment: CSE-25-128
// Question F1: Array statistics (range-based for)
// Date: 16 Dec 2026
#include <iostream>
using namespace std;

int main() {
    int marks[8] = {72, 85, 64, 90, 58, 77, 81, 69};
    int total = 0, maxMark = marks[0], minMark = marks[0];
    for (int m : marks) {
        total += m;
        if (m > maxMark) maxMark = m;
        if (m < minMark) minMark = m;
    }
    cout << "Total = " << total << ", Max = " << maxMark << ", Min = " << minMark << endl;
    return 0;
}
