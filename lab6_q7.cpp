#include <iostream>
using namespace std;

enum Suit { clubs, diamonds, hearts, spades };

class Card {
    int number;
    Suit suit;
public:
    Card(int n, Suit s) : number(n), suit(s) {}
    int getNumber() { return number; }
    void show() {
        cout << number << " of ";
        switch (suit) {
            case clubs:    cout << "Clubs";    break;
            case diamonds: cout << "Diamonds"; break;
            case hearts:   cout << "Hearts";   break;
            case spades:   cout << "Spades";   break;
        }
    }
};

int main() {
    Card c1(8, hearts);
    Card c2(5, spades);
    if (c1.getNumber() > c2.getNumber())
        c1.show();
    else
        c2.show();
    cout << " wins" << endl;
    return 0;
}
