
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

    void getInfo()
    {
        cout << name << " " << dept << " " << subject << endl;
    }
};
int main()
{
    teacher t1; /// constructor invoked automatically at time of object creation.
    /// special constructor(default) used to copy properties of one object into another.
    t1.name = "Farhana";
    t1.subject ="OOP";
    t1.dept = "CSE";
    teacher t2(t1); ///default copy constructor.
    t2.getInfo();


}
