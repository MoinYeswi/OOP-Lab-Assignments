// Q1: Person, Student and Teacher (single inheritance, reusing base class functions)
#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    void getdata() {
        cout << "Enter name: ";
        cin >> ws;
        getline(cin, name);
        cout << "Enter age: ";
        cin >> age;
    }
    void putdata() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

class Student : public Person {
    int rollNo;
    int marks[3];
public:
    void getdata() {
        Person::getdata();
        cout << "Enter roll number: ";
        cin >> rollNo;
        cout << "Enter marks in three subjects: ";
        cin >> marks[0] >> marks[1] >> marks[2];
    }
    void putdata() {
        Person::putdata();
        cout << "Roll number: " << rollNo << ", Marks: "
             << marks[0] << " " << marks[1] << " " << marks[2] << endl;
    }
};

class Teacher : public Person {
    string subject, department;
public:
    void getdata() {
        Person::getdata();
        cout << "Enter subject: ";
        cin >> ws;
        getline(cin, subject);
        cout << "Enter department: ";
        getline(cin, department);
    }
    void putdata() {
        Person::putdata();
        cout << "Subject: " << subject << ", Department: " << department << endl;
    }
};

int main() {
    Student s;
    Teacher t;
    cout << "--- Student ---" << endl;
    s.getdata();
    cout << "--- Teacher ---" << endl;
    t.getdata();

    cout << "\nStudent details:" << endl;
    s.putdata();
    cout << "\nTeacher details:" << endl;
    t.putdata();
    return 0;
}
