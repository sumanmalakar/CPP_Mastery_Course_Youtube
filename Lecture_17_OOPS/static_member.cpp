#include <iostream>
using namespace std;

class Student
{
public:
    static int count;
    Student()
    {
        count++;
    }
    static void showCount()
    {
        cout << "Total Count => " << count << endl;
    }
};
int Student ::count = 0;

int main()
{
    Student a,b,c;
    Student ::showCount();

    return 0;
}