#include<iostream>
using namespace std;

class Student{
    string name; int age;
    public:
    Student(){
        name = "Unknown"; age = 0;
    }
    Student(string n, int a){
        name = n; age = a;
    }
    void display(){
        cout<<"Name = "<<name<<endl;
        cout<<"Age = "<<age<<endl;
    }
};

int main(){
  Student s1; //calls default constructor
  Student s2("SUMAN",23);
  s1.display();
  s2.display();

    return 0;
}