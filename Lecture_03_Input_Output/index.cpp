#include<iostream>
using namespace std;

int main(){
    // user ka naam, user ka age
    string name;
    int age;

    cout<<"Enter your name "<<endl;
    // cin>>name;
    getline(cin,name);
    cout<<"Enter your age "<<endl;
    cin>>age;

    // Hello suman you are 22 years old.

    cout<<"Hello "<<name<<" you are "<<age<<" years old ";

    return 0;
}