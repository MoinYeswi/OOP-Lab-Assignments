#include <iostream>
using namespace std;

int sumArray(const int *p, int n) {
    int sum = 0;
    for (const int *end = p + n; p < end; p++)
        sum += *p;
    return sum;
}

void reverseArray(int *p, int n) {
    int *left = p, *right = p + n - 1;
    while (left < right) {
        int t = *left;
        *left = *right;
        *right = t;
        left++;
        right--;
    }
}

int* findMax(int *p, int n) {
    int *maxPtr = p;
    for (int *q = p + 1; q < p + n; q++)
        if (*q > *maxPtr) maxPtr = q;
    return maxPtr;
}

int main() {
    int arr[100], n;
    cout << "How many numbers? ";
    cin >> n;
    cout << "Enter numbers: ";
    for (int i = 0; i < n; i++) cin >> *(arr + i);

    cout << "Sum = " << sumArray(arr, n) << endl;

    reverseArray(arr, n);
    cout << "Reversed: ";
    for (int i = 0; i < n; i++) cout << *(arr + i) << " ";
    cout << endl;

    cout << "Max = " << *findMax(arr, n) << endl;
    return 0;
}
