#include<bits/stdc++.h>
using namespace std;

class teacher{ /// class declaration
private: //access specifier
    double salary;
public:
    /// attributes or properties or data member
    string name;
    string dept;
    string subject;

    void changeDept(string newDept){ /// member function
       dept = newDept;
    }

};
int main(){
    teacher t1;
    t1.name = "Farhana";
    t1.dept = "CSE";
    t1.subject ="OOP";
   // t1.salary = 600000;
   /// cout << t1.salary << endl;--->> it will show error because its private so it cant be accessed from main or other function
    cout << t1.subject << endl;
    cout << t1.dept << endl;
    string s= "EEE";
    t1.changeDept(s);
    cout << t1.dept << endl;

}
