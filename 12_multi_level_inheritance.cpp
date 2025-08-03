#include <bits/stdc++.h>
using namespace std;
///Multi-level Inheritance
class Person {
public:
    string name;
    int age;
};

class Student : public Person {
public:
    int rollno;
};

class GradStudent : public Student {
public:
    string researchArea;
};
int main() {
    GradStudent s1;
    s1.name="Farhana";
    s1.rollno= 1234;
    s1.researchArea ="Machine Learning";
    cout << s1.name << " " << s1.rollno << " " << s1.researchArea << endl;
    return 0;
}
