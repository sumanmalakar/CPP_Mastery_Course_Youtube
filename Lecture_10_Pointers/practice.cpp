#include <iostream>
using namespace std;

// int getMax(int *a, int *b){
//     if(*a > *b){
//         return *a;
//     }
//     return *b;
// }
void reverseArray(int *arr, int size)
{
    int *s = arr;
    int *e = arr + size - 1;

    while (s < e)
    {
        int temp = *s;
        *s = *e;
        *e = temp;
        s++;
        e--;
    }
}
int main()
{
    // Q . 1
    // int x , y;
    // cout<<"Enter the two numbers \n";
    // cin>>x>>y;
    // cout<<"Max value = "<<getMax(&x, &y)<<endl;

    int arr[5] = {10, 20, 30, 40, 50};
    int n = 5;
    cout << "Before reverse \n";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    reverseArray(arr, n);

    cout << "\nAfter reverse \n";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}