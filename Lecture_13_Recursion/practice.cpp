#include <iostream>
using namespace std;

// int sum_natural(int n){
//     if(n == 0) return 0;
//     return n+sum_natural(n-1);
// }

// string palindrom check
// str[s] != str[e]
// bool isPalindrom(string str, int s, int e)
// {
//     if (s > e) return true;
//     if (str[s] != str[e])
//         return false;
//     return isPalindrom(str, s + 1, e - 1);
// }

// array reverse
void reverse_Array(int arr[], int s, int e)
{
    if (s > e)
        return;

    swap(arr[s], arr[e]);

    reverse_Array(arr, s + 1, e - 1);
}

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    cout << "Before reverse \n";
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
    reverse_Array(arr, 0, 4);
    cout << "\n After reverse \n";
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
    // int n = 10;
    // cout << sum_natural(n);
    // string str = "abna";
    // if(isPalindrom(str,0,str.length()-1)){
    //     cout<<"Palindrome";
    // }else{
    //     cout<<"Not a Palindrome";
    // }

    return 0;
}