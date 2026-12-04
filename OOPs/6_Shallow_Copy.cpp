#include <bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    double cgpa;
    //Shallow Copy
    Student(string name, double cgpa){
        this -> name = name;
        this -> cgpa = cgpa;
    }
    void getInfo(){
        cout << "name: " << name << endl;
        cout << "cgpa: " << cgpa << endl;
    }
};
int main(){
    Student s1("Rahul", 8.66);
    Student s2(s1);
    s2.getInfo();
}