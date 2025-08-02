#include<bits/stdc++.h>
using namespace std;

class teacher
{
private:
    double salary;
public:
    string name;
    string dept;
    string subject;

    void changeDept(string newDept)
    {
        dept = newDept;
    }
    teacher(string n, string d, string s, double sal)
    {
        name =n;
        dept=d;
        subject=s;
        salary = sal;
    }
    teacher(teacher &orgObj){ //pass by refernce
        this->name = orgObj.name;
        this->subject = orgObj.subject;
        this->dept = orgObj.dept;
        this->salary = orgObj.salary;
    }
    void getInfo()
    {
        cout << name << " " << dept << " " << subject << " " << salary << endl;
    }
};
int main()
{
    teacher t1("Farhana", "OOP", "CSE", 1000); /// constructor invoked automatically at time of object creation.
    /// special constructor(default) used to copy properties of one object into another.
    teacher t2(t1); ///custom copy constructor.
    t2.getInfo();


}
