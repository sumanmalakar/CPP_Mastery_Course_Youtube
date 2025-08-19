#include<iostream>
using namespace std;

// No return type, No argument
void greet(){
    cout<<"Good Morning"<<endl;
}
// No return type , argument
void greet_person(string name){
    cout<<"Hello "<<name<<endl;
}
// return type with no argument
int getInput(){
    int n;
    cout<<"Enter a number ";
    cin>>n;
    return n;
}
// return type with argument
int mul(int a, int b){
    return a*b;
}

int main(){
    // greet();
    // greet_person("ram");
    // cout<<getInput();
    cout<<mul(10,20);


    return 0;
}