#include <iostream>
using namespace std;

void change(int *x){
    *x = 100;
}

int main()
{
    // int x = 10;
    // int *ptr = &x;

    // cout<<"Address of x : "<<&x<<endl;
    // cout<<"Value of ptr : "<<*ptr<<endl;
    // cout<<"Ptr value : "<<ptr<<endl;

    // *ptr += 10;

    // cout<<x<<endl;

    // int arr[4] = {10, 20, 30, 50};
    // int *ptr = arr;
    // cout << *ptr << endl;
    // cout << *(ptr+1) << endl;
    // cout << *(ptr+2) << endl;

    // for(int i=0; i<4; i++){
    //     cout<<*(ptr + i)<<" ";
    // }

    // int x = 10;
    // cout<<"Before x = "<<x<<endl;
    // change(&x);
    // cout<<"After x = "<<x<<endl;

    // void pointer
    void *ptr;
    int x = 40;
    ptr = &x;

    cout<<*(int *)ptr;

    return 0;
}