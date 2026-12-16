#include <iostream>
using namespace std;

void arrayStats(const int *p, int n, double *avg, int *maxVal) {
    int sum = 0, mx = *p;
    for (int i = 0; i < n; i++) {
        sum += *(p + i);
        if (*(p + i) > mx) mx = *(p + i);
    }
    if (avg != nullptr) *avg = (double)sum / n;
    if (maxVal != nullptr) *maxVal = mx;
}

int main() {
    int arr[] = {4, 8, 1, 9, 3};
    int n = 5, mx;
    double avg;

    arrayStats(arr, n, &avg, &mx);
    cout << "Average = " << avg << ", Max = " << mx << endl;

    arrayStats(arr, n, nullptr, &mx);   // average skipped
    cout << "Only max = " << mx << endl;
    return 0;
}
