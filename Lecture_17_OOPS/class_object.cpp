#include <iostream>
using namespace std;

class Car
{
private:
    string color;
public:
    string brand;
    int speed;
    void setColor(string c)
    {
        color = c;
    }
    void drive()
    {
        cout << "Driving " << brand << " " << color << " color car at " << speed << " km/h \n";
    }
};
int main()
{
    Car c1;
    // c1.brand = "Fortuner";
    // c1.speed = 180;
    // c1.setColor("Pink");
    c1.drive();

    Car c2; 
    // c2.brand = "Land Rover";
    // c2.speed = 480;
    // c2.setColor("Black");
    c2.drive();

    return 0;
}