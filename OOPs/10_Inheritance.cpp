#include <bits/stdc++.h>
using namespace std;
//Parent Class
class Person{
public:
    string name;
    int age;
    Person(){

    }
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

int main(){
    Student s1;
    s1.name = "Paras";
    s1.age = 21;
    s1.rollno = 1234;
    s1.getInfo();
    return 0;
}
