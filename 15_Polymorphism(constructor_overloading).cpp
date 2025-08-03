#include <bits/stdc++.h>
using namespace std;

class Student{
public:
    string name;

    Student(){
        cout << "non-parameterized constructor" << endl;
    }

    Student(string name){
        this->name = name;
        cout << "parameterized constructor" << endl;
    }
};

int main() {
    Student s1; // non parameterized constructor invokeed
   // Student s1("farhana"); // parameterized constructor invoked
    return 0;
}
