// Q5: Shopping bill
#include <iostream>
#include <string>
using namespace std;

class Product {
    string name;
    double price;
    int quantity;
public:
    void input() {
        cout << "Enter item name, price and quantity: ";
        cin >> name >> price >> quantity;
    }
    double totalBill() { return price * quantity; }
    void display() {
        cout << name << ": " << price << " x " << quantity
             << ", Total bill = " << totalBill() << endl;
    }
};

int main() {
    Product p;
    p.input();
    p.display();
    return 0;
}
