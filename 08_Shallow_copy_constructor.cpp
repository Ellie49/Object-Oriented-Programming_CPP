
#include <bits/stdc++.h>
using namespace std;

class Student {
public:
    string* name;
    double cgpa;

    Student(string name, double cgpa) {
        this->name = new string(name); // heap allocation
        this->cgpa = cgpa;
    }

    // Shallow copy constructor
    Student(const Student &obj) {
        this->name = obj.name;  // just copying the pointer (shallow)
        this->cgpa = obj.cgpa;
    }

    void getinfo() {
        cout << "Name: " << *name << endl;
        cout << "CGPA: " << cgpa << endl;
    }

    void changeName(string newName) {
        *name = newName;
    }
};

int main() {
    Student s1("Farhana", 3.757);
    Student s2(s1); // shallow copy

    cout << "--- Before change ---" << endl;
    s1.getinfo();
    s2.getinfo();

    // Change name using s1
    s2.changeName("Afsana");

    cout << "\n--- After changing s2's name ---" << endl;
    s1.getinfo(); // s1's name will also be changed!
    s2.getinfo();

    return 0;
}
