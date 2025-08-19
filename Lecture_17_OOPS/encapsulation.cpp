#include<iostream>
using namespace std;

class Student{
    private:
    string name; int age;
    public:
    void set_data(string name, int age){
        this->name = name;
        this->age = age;
    }
    void get_data(){
        cout<<"Name = "<<name<<endl;
        cout<<"Age = "<<age<<endl;
    }
};

int main(){
    Student s1;
    s1.set_data("SUMAN",20);
    s1.get_data();

    return 0;
}