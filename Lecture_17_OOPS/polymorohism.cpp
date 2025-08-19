#include <iostream>
using namespace std;

// compile time polymorphism
class Maths
{
public:
    int add(int a, int b) { return a + b; }
    int add(int a, int b, int c) { return a + b + c; }
};

// run time polymorphism
class Bank{
    public: virtual void rate_of_interest(){
        cout<<"This is rate of interest function \n";
    }
};
class HDFC : public Bank{ 
    void rate_of_interest() override{
        cout<<"HDFC rate of interest = 9.7 \n";
    }
};
class PNB : public Bank{ 
    void rate_of_interest() override{
        cout<<"PNB rate of interest = 8.7 \n";
    }
};
class SBI : public Bank{ 
    void rate_of_interest() override{
        cout<<"SBI rate of interest = 7.7 \n";
    }
};
int main()
{ 
    Bank *ptr;

    HDFC h;  ptr = &h;
    ptr->rate_of_interest();

    SBI s; ptr = &s;
    ptr->rate_of_interest();

    PNB p; ptr = &p;
    ptr->rate_of_interest();

    // Maths m;
    // cout << m.add(10, 20)<<endl;
    // cout << m.add(10, 20, 30);
    return 0;
}