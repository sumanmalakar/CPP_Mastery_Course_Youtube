#include<iostream>
using namespace std;

// call by value & reference
void fun(int & x, int & y){
    x = 10;
    y = 20;
}
int main(){
    int a = 1, b = 2;
    cout<<"Before = "<<a<<" "<<b<<endl;
    fun(a,b);
    cout<<"After = "<<a<<" "<<b<<endl;
   

    return 0;
}