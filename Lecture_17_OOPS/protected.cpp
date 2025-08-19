#include<iostream>
using namespace std;

class A{
    protected:
    string str = "ram";
};
class B: public A{
    public: void show(){
        cout<<str;
    }
};

int main(){
    B obj;
    obj.show();


    return 0;
}