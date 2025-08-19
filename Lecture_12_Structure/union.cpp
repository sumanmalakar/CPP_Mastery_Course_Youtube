#include<iostream>
using namespace std;

union Data{
    int intVal;
    float floatVal;
    char charVal;
};

int main(){
Data d;
d.intVal = 10; cout<<"Int value = "<<d.intVal<<endl;
d.floatVal = 8.3; cout<<"Float value = "<<d.floatVal<<endl;
d.charVal = 'A'; cout<<"Char value = "<<d.charVal<<endl;

cout<<"After assiging vale "<<endl;
cout<<"Int value = "<<d.intVal<<endl;
cout<<"Float value = "<<d.floatVal<<endl;
cout<<"Char value = "<<d.charVal<<endl;

    return 0;
}