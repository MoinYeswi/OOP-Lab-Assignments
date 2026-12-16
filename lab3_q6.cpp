#include <iostream>
#include <iomanip>
using namespace std;

void normalizeTime(int &h, int &m, int &s) {
    m += s / 60;
    s = s % 60;
    h += m / 60;
    m = m % 60;
}

int main() {
    int h, m, s;
    cout << "Enter h m s: ";
    cin >> h >> m >> s;
    normalizeTime(h, m, s);
    cout << h << ":" << setw(2) << setfill('0') << m
         << ":" << setw(2) << setfill('0') << s << endl;
    return 0;
}
