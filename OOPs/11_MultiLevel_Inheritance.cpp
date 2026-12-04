#include <bits/stdc++.h>
using namespace std;
//Parent Class
class Person{
    public:
    string name;
    int age;
};

//Child Class
class Student : public Person{
    public:
    int rollno;
    void getInfo(){
        cout << name << endl;
        cout << age << endl;
        cout << rollno << endl;
    }
};

//SubChild Class
class GradStudent : public Student{
    public:
    string research;
};
int main(){
    GradStudent s1;
    s1.name = "Paras";
    s1.research = "Physics";
    cout << s1.name << endl;
    cout << s1.research << endl;
    return 0;
}
