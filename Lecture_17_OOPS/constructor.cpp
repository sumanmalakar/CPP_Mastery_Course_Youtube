#include<iostream>
using namespace std;

class Student{
    public:
    int id; string name;

    Student(){ // Default constructor
        // id = 2210142;
        // name = "SUMAN";
        cout<<"Defaul constructor called \n";
    }

    Student(int i, string n){ // parameterized constructor
        id = i; name = n;
    }

    Student( const Student & s){
        id = s.id;
        name = s.name;
        cout<<"Copy constructor called \n";
    }

    void display(){
        cout<<"Name = "<<name<<endl;
        cout<<"Id = "<<id<<endl;
    }
};

int main(){
    Student s1(2210142, "SUMAN");
    Student s3(22101423, "Superman");
    // s1.display();
    Student s2 = s1;
    s2.display();
    s3.display();

    return 0;
}