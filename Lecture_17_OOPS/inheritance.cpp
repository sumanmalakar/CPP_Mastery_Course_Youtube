#include<iostream>
using namespace std;

// single inheritance
class Animal{ // parent class, base class
    public:
    void eat(){
        cout<<"Eating..."<<endl;
    }
};
class Dog : public Animal{ // child class, derived class
    public:
    void bark(){
        cout<<"Barking ..."<<endl;
    }
};


// single inheritance
// class emp{
//     public: string name; int id;
//     void display(){
//         cout<<"Name = "<<name<<endl;
//         cout<<"Id = "<<id<<endl;
//     }
// };
// class developer : public emp{
//     public: void dev(){
//         cout<<"Im a pro react developer \n";
//     }
// };

// Multiple inheritance
// class engine{
//     public: void start(){cout<<"Engine started \n";}
// };
// class gps{
//     public : void showLocation(){cout<<"showing gps \n";}
// };
// class car: public engine, public gps{
//     public: void drive(){ cout<<"Driving the car \n";}
// };


// Multilevel inheritance
// class A{
//     public: void show(){cout<<"showing data \n";}
// };
// class B : public A{
//    public: void set(){cout<<"Setting the data \n";}
// };
// class C : public B{
//     public: void get(){cout<<"Getting the data \n";}
// };

// Hierarchical Inheritance
// class emp{
//     public: void work(){cout<<"Emp working... \n";}
// };
// class Developer: public emp{
//     public: void code(){cout<<"developer writing code..\n";}
// };
// class Tester: public emp{
//     public: void test(){cout<<"testing application \n";}
// };

// Hybrid Inheritance => hierarchical + multiple
class vehicle{
    public: void start(){cout<<"vehical started ...\n";}
};
class car: virtual public vehicle{
    public : void drive(){cout<<"Driving  car \n";}
};
class bike: virtual public vehicle{
    public: void ride(){cout<<"Riding the bike \n";}
};

class transport : public car, public bike{
    public : void travel(){cout<<"treavelling \n";}
};

int main(){
    // Hybrid Inheritance
    transport t;
    t.start();
    t.drive();
    t.ride();
    t.travel();

    // Hierarchical Inheritance
    // Developer d; Tester t;
    // d.work(); d.code();
    // t.work(); t.test();

    // Multilevel inheritance
    // C obj;
    // obj.show();
    // obj.set();
    // obj.get();
    // Multiple inheritance
    // car c;
    // c.start();
    // c.showLocation();
    // c.drive();
    // single inheritace
    // developer d;
    // d.name = "suman"; d.id = 20;
    // d.display();
    // d.dev();
    // Dog d;
    // d.bark();
    // d.eat(); // Inherited from parent class


    return 0;
}