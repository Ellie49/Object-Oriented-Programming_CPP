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

    //setter
    void setSalary(double s){
        salary =s;
    }
    //getter
    double getSalary(){
        return salary;
    }
};
int main(){
    teacher t1;
    t1.name = "Farhana";
    t1.dept = "CSE";
    t1.subject ="OOP";
    t1.setSalary(600000);
    cout << t1.getSalary() << endl;

}

