#include <bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    int rollno;
};
class Teacher{
    public:
    string subject;
    double salary;
};
class TA : public Student, public Teacher{
    public:
    string research;
};

int main(){
    TA s1;
    s1.name = "Aman";
    s1.rollno = 14;
    s1.subject = "Physics";
    s1.salary = 1200;
    s1.research = "Physics Advanced";
    cout << s1.name<<endl;
    cout << s1.rollno<<endl;
    cout << s1.salary <<endl;
    cout << s1.research <<endl;
    return 0;
}