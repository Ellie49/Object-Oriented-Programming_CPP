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
    /// non- parameterized
    teacher()
    {
        cout << "um a constructor" <<  endl;
        dept= "CSE";
    }
    /// parameterized
    teacher(string n, string d, string s, double sal)
    {
        name =n;
        dept=d;
        subject=s;
        salary =sal;
    }
    void getInfo()
    {
        cout << name << " " << dept << " " << subject << " " << salary << endl;
    }
};
int main()
{
    teacher t1; /// constructor invoked automatically at time of object creation.
    teacher t2;
    teacher t3("Afsana","EEE","Java",50000);
    t1.name = "Farhana";
    t1.subject ="OOP";
    cout << t1.dept << endl;
    cout << t2.dept << endl;
    t3.getInfo();


}
