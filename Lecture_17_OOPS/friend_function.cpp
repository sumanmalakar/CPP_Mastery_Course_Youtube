#include <iostream>
using namespace std;

class Box
{
    int length;
public:
    Box() {
        length = 0;
    }
    friend void setLength(Box &b, int length);
};
void setLength(Box &b, int length){
    b.length = length;
    cout<<"Length = "<<b.length<<endl;
}
int main()
{ Box b1;
    setLength(b1,10);

    return 0;
}

// car => brand , model