// Q1: Size, minimum and maximum of the basic data types
#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

int main() {
    cout << left << setw(16) << "Type" << setw(8) << "Bytes"
         << setw(24) << "Minimum" << "Maximum" << endl;
    cout << string(70, '-') << endl;
    cout << setw(16) << "short" << setw(8) << sizeof(short)
         << setw(24) << numeric_limits<short>::min() << numeric_limits<short>::max() << endl;
    cout << setw(16) << "int" << setw(8) << sizeof(int)
         << setw(24) << numeric_limits<int>::min() << numeric_limits<int>::max() << endl;
    cout << setw(16) << "unsigned int" << setw(8) << sizeof(unsigned int)
         << setw(24) << numeric_limits<unsigned int>::min() << numeric_limits<unsigned int>::max() << endl;
    cout << setw(16) << "long long" << setw(8) << sizeof(long long)
         << setw(24) << numeric_limits<long long>::min() << numeric_limits<long long>::max() << endl;
    // For float and double, lowest() is the most negative value; min() is the smallest positive one
    cout << setw(16) << "float" << setw(8) << sizeof(float)
         << setw(24) << numeric_limits<float>::lowest() << numeric_limits<float>::max() << endl;
    cout << setw(16) << "double" << setw(8) << sizeof(double)
         << setw(24) << numeric_limits<double>::lowest() << numeric_limits<double>::max() << endl;
    return 0;
}
