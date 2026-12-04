#include <bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    double *cgpaptr;
    //Shallow Copy
    Student(string name, double cgpa){
        this -> name = name;
        cgpaptr = new double;
        *cgpaptr = cgpa;
    }
    void getInfo(){
        cout << "name: " << name << endl;
        cout << "cgpa: " << *cgpaptr << endl;
    }
};
int main(){
    Student s1("Rahul", 8.66);
    Student s2(s1);
    s1.getInfo();
    *(s2.cgpaptr) = 9.2;//Though we only wanted to change the cgpa of student s2 but 
    s1.getInfo(); //It also changed cgpa of s1
    return 0; //This is the issue of Shallow copy 
}