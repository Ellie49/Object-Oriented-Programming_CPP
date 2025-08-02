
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
    teacher(string name, string dept, string subject, double salary)
    {
        //"this"is a special pointer in C++ that points to the current object.
        //so, point kortese mane ashole oi object tar memory k point kortese.
        //then (*this) mane oi calling object take bujhano hocche.
        /// this->property is same as (*this).property .
        this->name =name;
        this->dept=dept;
        this->subject=subject;
        this->salary =salary;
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
