#include <bits/stdc++.h>
using namespace std;
///Multiple-level Inheritance
class Student { //--->parent or base class
public:
    string name;
    string section;
    int rollno;
};

class Teacher{ //--->parent or base class
public:
    string subject;
    double salary;
};

class TA : public Student, public Teacher{ //TA -->child or derived class

};
int main() {
    TA t1;
    t1.name ="Farhana";
    t1.section="A section";
    t1.subject= "Machine Learning";
    cout << t1.name << endl;
    cout << t1.section<< endl;
    cout << t1.subject<< endl;
    return 0;
}
