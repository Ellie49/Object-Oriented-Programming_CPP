#include <bits/stdc++.h>
using namespace std;
///Hierarchial Inheritance
class Person{ //--->parent or base class
public:
    string name;
    int age;
};
class Student : public Person { //Student-->child or derived class
public:
    int rollno;
};

class Teacher :  public Person{ //Teacher-->child or derived class
public:
    string subject;
};
int main() {
    Teacher t1;
    Student s1;
    t1.name ="Farhana";
    t1.subject= "Machine Learning";
    s1.rollno =1234;
    cout << t1.name << endl;
    cout << t1.subject<< endl;
    cout << s1.rollno<< endl;
    return 0;
}
