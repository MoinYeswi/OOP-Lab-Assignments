// Q8: Income tax by slabs
#include <iostream>
using namespace std;

int main() {
    double income, tax;
    cout << "Enter annual income: ";
    cin >> income;

    if (income <= 250000)
        tax = 0;
    else if (income <= 500000)
        tax = (income - 250000) * 0.05;
    else if (income <= 1000000)
        tax = 250000 * 0.05 + (income - 500000) * 0.20;
    else
        tax = 250000 * 0.05 + 500000 * 0.20 + (income - 1000000) * 0.30;

    double taxable = (income > 250000) ? income - 250000 : 0;
    cout << "Taxable income = Rs " << taxable << endl;
    cout << "Tax = Rs " << tax << endl;
    return 0;
}
