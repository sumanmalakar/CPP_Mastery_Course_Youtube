#include<iostream>
using namespace std;

class Car{
    private:
    string brand; string model;
    public:
    friend void set_data(Car &c, string b, string m);
    friend void get_data(Car &c);
};
void set_data(Car &c, string b, string m){
    c.brand = b; c.model = m;
}
void get_data(Car &c){
    cout<<"Brand = "<<c.brand<<endl;
    cout<<"Model = "<<c.model<<endl;
}
int main(){
    Car c1;
    set_data(c1,"Toyota","Fortuner");
    get_data(c1);

    return 0;
}