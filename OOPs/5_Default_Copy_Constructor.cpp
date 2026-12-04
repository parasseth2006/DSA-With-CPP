#include <bits/stdc++.h>
using namespace std;
class Teacher{
    public:
    string name;
    string dept;
    string subject;
    double salary;
    Teacher(string n, string d, string sub, double s){ //Parameterized constructor 
        name = n;
        dept = d;
        subject = sub;
        salary = s;
    } 
    void getInfo(){
        cout << "name: " << name << endl;
        cout << "dept: " << dept << endl;
        cout << "subject: " << subject << endl;
        cout << "salary: " << salary << endl;
    } 
};
int main(){
    Teacher t1("Paras", "CSDS", "C++", 25000); //constructor called
    Teacher t2(t1); //Copy Constructor
    t2.getInfo();
}