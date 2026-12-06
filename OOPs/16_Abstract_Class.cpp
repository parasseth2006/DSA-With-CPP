#include <bits/stdc++.h>
using namespace std;
class Shape{
    virtual void draw() = 0;
};

class Circle{
    public:
    void draw(){
        cout << "Drawing a Circle....\n";
    }
};

int main(){
    Circle c1;
    c1.draw();
    return 0;
}
