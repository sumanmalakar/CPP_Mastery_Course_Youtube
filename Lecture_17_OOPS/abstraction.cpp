#include<iostream>
using namespace std;

class shape{  // abstract class
    public:
    virtual void draw() = 0;

    void info(){cout<<"This a shape class \n";}
};
class circle : public shape{
    public: void draw() override{
        cout<<"Drawing a circle \n";
    }
};
class square : public shape{
     public: void draw() override{
        cout<<"Drawing a Square \n";
    } 
};
int main(){
    circle c; square s;
    c.draw(); s.draw();
    c.info(); s.info();

    return 0;
}