// Q2: Order of constructors and destructors in multilevel inheritance
#include <iostream>
using namespace std;

class Vehicle {
public:
    Vehicle() { cout << "Vehicle constructed" << endl; }
    ~Vehicle() { cout << "Vehicle destroyed" << endl; }
};

class Car : public Vehicle {
public:
    Car() { cout << "Car constructed" << endl; }
    ~Car() { cout << "Car destroyed" << endl; }
};

class ElectricCar : public Car {
public:
    ElectricCar() { cout << "ElectricCar constructed" << endl; }
    ~ElectricCar() { cout << "ElectricCar destroyed" << endl; }
};

int main() {
    ElectricCar e;
    cout << "--- end of main ---" << endl;
    return 0;
}

/* Output:
Vehicle constructed
Car constructed
ElectricCar constructed
--- end of main ---
ElectricCar destroyed
Car destroyed
Vehicle destroyed

Explanation:
Constructors run from the base class down to the most derived class, because a derived
object is built on top of its base part, so the base part must exist first.
Destructors run in the reverse order: the derived part is removed first, and the base
part is destroyed last, since the derived part may still use it while it is being destroyed.
*/
