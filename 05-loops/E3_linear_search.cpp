// Name: Peerzada Moin Farooq Yeswi
// Enrolment: CSE-25-128
// Question E3: Linear search (break)
// Date: 16 Dec 2026
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    if (n <= 0 || n > 100) {
        cout << "Invalid size" << endl;
        return 0;
    }
    int arr[100];
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    int key;
    cout << "Enter key: ";
    cin >> key;

    int pos = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            pos = i;
            break;
        }
    }
    if (pos != -1)
        cout << key << " found at index " << pos << endl;
    else
        cout << "Not found" << endl;
    return 0;
}
