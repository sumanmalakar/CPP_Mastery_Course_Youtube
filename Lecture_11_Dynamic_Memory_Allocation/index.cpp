#include <iostream>
using namespace std;

int main()
{
    int *num = new int;
    *num = 100;
    cout << "Value = " << *num << endl;

    // dynamic array allocation
    int *arr = new int[3];
      arr[0] = 10;
      arr[1] = 20;
      arr[2] = 30;

      cout<<"Array \n";
      for(int i=0; i<3; i++){
        cout<<arr[i]<<" ";
      }
      cout<<endl;
      // dealloaccte memory
      delete num;
      delete [] arr;
      return 0;
}