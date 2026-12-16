// Q6: Virtual base class (diamond problem)
#include <iostream>
#include <string>
using namespace std;

/* Step 1 - without virtual base class:
   class Student  : public Person { ... };
   class Employee : public Person { ... };
   TeachingAssistant then has TWO copies of Person, and
       ta.setName("Ali");
   gives: error: request for member 'setName' is ambiguous
   because the compiler cannot tell whether to use Student's Person or Employee's Person.

   Step 2 - the fix below: inherit Person as a virtual base class, so only one
   Person part is shared by Student and Employee.
*/

class Person {
protected:
    string name;
public:
    void setName(string n) { name = n; }
    string getName() { return name; }
};

class Student : virtual public Person {
protected:
    string course;
public:
    void setCourse(string c) { course = c; }
};

class Employee : virtual public Person {
protected:
    double salary;
public:
    void setSalary(double s) { salary = s; }
};

class TeachingAssistant : public Student, public Employee {
public:
    void display() {
        cout << "Name: " << name << ", Course: " << course << ", Salary: " << salary << endl;
    }
};

int main() {
    TeachingAssistant ta;
    ta.setName("Ali");          // no longer ambiguous
    ta.setCourse("B.Tech CSE");
    ta.setSalary(15000);
    ta.display();

    // Only one copy of Person exists: both paths lead to the same object
    Person *viaStudent = static_cast<Student *>(&ta);
    Person *viaEmployee = static_cast<Employee *>(&ta);
    cout << "Person via Student:  " << viaStudent << endl;
    cout << "Person via Employee: " << viaEmployee << endl;
    cout << (viaStudent == viaEmployee ? "Same address: only one copy of Person"
                                       : "Different addresses: two copies") << endl;
    return 0;
}
