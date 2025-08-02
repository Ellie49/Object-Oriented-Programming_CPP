#include<bits/stdc++.h>
using namespace std;

class Person{ // parent or base class
public:
    string name;
    int age;

    /*Person(){
        cout << "Parent constructor." << endl; //it will be invoked first ,then child constructor will be invoked.
     }*/
};
class Student : public Person{ // child or derived class --> inherite
public:
    int rollno;

    /*Student(){
        cout << "Child constructor." << endl; //it will be invoked after the parent constructor.
    }*/
    void getinfo(){
        cout << "name : "<< name << endl;
        cout << "age : "<< age << endl;
        cout << "rollno : "<< rollno << endl;
    }
};
int main()
{
    Student s1;
    s1.name = "Farhana";
    s1.age = 25;
    s1.rollno=193242;
    s1.getinfo();
    return 0;


}
