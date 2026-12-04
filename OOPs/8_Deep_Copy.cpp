#include <bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    double *cgpaptr;
    Student(string name, double cgpa){
        this -> name = name;
        cgpaptr = new double;
        *cgpaptr = cgpa;
    }
    //Deep Copy Constructor
    Student(Student &obj){
        this-> name = obj.name;
        cgpaptr = new double;
        *cgpaptr = *obj.cgpaptr;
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
    s2.name = "neha";
    *(s2.cgpaptr) = 9.2; 
    s1.getInfo(); 
    s2.getInfo();
    return 0;  
}