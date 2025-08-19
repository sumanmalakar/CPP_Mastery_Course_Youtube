#include<iostream>
using namespace std;

class Student{
    string name; int age;
    public :
    Student(string name, int age){
        this->name = name; 
        this->age = age;
    }
    void display(){
        cout<<"Name = "<<this->name<<endl;
        cout<<"Age = "<<this->age<<endl;
    }
};

int main(){
    Student s("SUMAN",20);
    s.display();

    return 0;
}