// Q4: Animal sounds, with and without virtual
// Compile without virtual:  g++ q04_animal_sounds.cpp
// Compile with virtual:     g++ -DUSE_VIRTUAL q04_animal_sounds.cpp
#include <iostream>
using namespace std;

#ifdef USE_VIRTUAL
#define MAYBE_VIRTUAL virtual
#else
#define MAYBE_VIRTUAL
#endif

class Animal {
public:
    MAYBE_VIRTUAL void sound() { cout << "Some sound" << endl; }
};

class Dog : public Animal {
public:
    void sound() { cout << "Woof" << endl; }
};

class Cat : public Animal {
public:
    void sound() { cout << "Meow" << endl; }
};

class Cow : public Animal {
public:
    void sound() { cout << "Moo" << endl; }
};

int main() {
    Dog d;
    Cat c;
    Cow w;
    Animal *animals[3] = {&d, &c, &w};
    for (int i = 0; i < 3; i++)
        animals[i]->sound();
    return 0;
}

/* Output without virtual:     Output with virtual:
   Some sound                  Woof
   Some sound                  Meow
   Some sound                  Moo

Without virtual the call is resolved at compile time from the pointer type (Animal*),
so Animal::sound() always runs. This is early (static) binding.
With virtual the call is resolved at run time from the actual object the pointer
points to, so each animal's own sound() runs. This is late (dynamic) binding.
*/
