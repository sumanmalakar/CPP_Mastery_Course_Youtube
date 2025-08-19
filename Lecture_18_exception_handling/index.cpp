#include <iostream>
using namespace std;

int main()
{

    // try
    // {
    //     int a = 10, b = 0;
    //     if (b == 0)
    //     {
    //         throw "Division by zero error !";
    //     }
    //     cout << a / b;
    // }
    // catch (const char *msg)
    // {
    //     cout << "Error : " << msg << endl;
    // }

    try
    {
        int code = 2;
        if(code == 1) throw 404;
        else if(code == 2) throw 3.14;
    }
    catch(int e)
    {
        cout<<"Integer error = "<<e<<endl;
    }
    catch(double e)
    {
        cout<<"Double error = "<<e<<endl;
    }
    

    return 0;
}