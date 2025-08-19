#include<iostream>
using namespace std;

struct Student{
    string name;
    int age;
    float marks;

    void display(){
        cout<<"Name = "<<name<<endl;
        cout<<"Age = "<<age<<endl;
        cout<<"Marks = "<<marks<<endl;
    }
};

int main(){
    Student s1;
    s1.name = "SUMAN";
    s1.age = 20;
    s1.marks = 90.3;
    s1.display();

}