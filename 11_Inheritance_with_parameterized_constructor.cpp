#include <bits/stdc++.h>
using namespace std;
///single-level Inheritance
class Person { // parent or base class
public:
    string name;
    int age;

    Person(string name, int age) {
        this->name = name;
        this->age = age;
    }
};

class Student : public Person { // child or derived class
public:
    int rollno;

    // Constructor for Student that also calls Person's constructor
    Student(string name, int age, int rollno) : Person(name, age) {
        this->rollno = rollno;
    }

    void getinfo() {
        cout << "name : " << name << endl;
        cout << "age : " << age << endl;
        cout << "rollno : " << rollno << endl;
    }
};

int main() {
    Student s1("Farhana", 25, 193242);
    s1.getinfo();
    return 0;
}
