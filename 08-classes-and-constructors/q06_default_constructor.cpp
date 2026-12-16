// Q6: Default constructor runs automatically
#include <iostream>
#include <string>
using namespace std;

class Book {
    string title;
    double price;
public:
    Book() {
        title = "Unknown";
        price = 0;
    }
    void display() {
        cout << "Title: " << title << ", Price: " << price << endl;
    }
};

int main() {
    Book b;        // the default constructor is called here automatically
    b.display();
    return 0;
}
