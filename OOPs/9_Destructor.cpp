#include <bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    double *cgpaptr;
    //Constructor
    Student(string name, double cgpa){
        this -> name = name;
        cgpaptr = new double;
        *cgpaptr = cgpa;
    }
    //Destructor
    ~Student(){
        cout << "I delete everything.";
        delete cgpaptr; //Memory Leak
    }
    void getInfo(){
        cout << "name: " << name << endl;
        cout << "cgpa: " << *cgpaptr << endl;
    }
};
int main(){
    Student s1("Rahul", 8.66);
    s1.getInfo();
    return 0;  
}