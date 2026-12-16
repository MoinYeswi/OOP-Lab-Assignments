// Q6: Number to words with switch-case (0-99)
#include <iostream>
using namespace std;

string ones(int d) {
    switch (d) {
        case 0: return "Zero";  case 1: return "One";   case 2: return "Two";
        case 3: return "Three"; case 4: return "Four";  case 5: return "Five";
        case 6: return "Six";   case 7: return "Seven"; case 8: return "Eight";
        case 9: return "Nine";
    }
    return "";
}

string teens(int n) {
    switch (n) {
        case 10: return "Ten";      case 11: return "Eleven";    case 12: return "Twelve";
        case 13: return "Thirteen"; case 14: return "Fourteen";  case 15: return "Fifteen";
        case 16: return "Sixteen";  case 17: return "Seventeen"; case 18: return "Eighteen";
        case 19: return "Nineteen";
    }
    return "";
}

string tens(int d) {
    switch (d) {
        case 2: return "Twenty"; case 3: return "Thirty";  case 4: return "Forty";
        case 5: return "Fifty";  case 6: return "Sixty";   case 7: return "Seventy";
        case 8: return "Eighty"; case 9: return "Ninety";
    }
    return "";
}

int main() {
    int n;
    cout << "Enter a number (0-99): ";
    cin >> n;

    if (n < 0 || n > 99)
        cout << "Out of range" << endl;
    else if (n < 10)
        cout << ones(n) << endl;
    else if (n < 20)
        cout << teens(n) << endl;
    else if (n % 10 == 0)
        cout << tens(n / 10) << endl;
    else
        cout << tens(n / 10) << " " << ones(n % 10) << endl;
    return 0;
}
