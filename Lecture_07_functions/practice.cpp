#include<iostream>
using namespace std;

// factorial
// int fact(int n){
//     int fact = 1;
//     for(int i=1; i<=n; i++){
//         fact *= i;
//     }
//     return fact;
// }

// swap program
// void swap(int & a, int & b){
//     int temp = a;
//     a = b;
//     b = temp;
// }

// palindromic string
// bool palindrom(string str){
//     int i = 0, j = str.length()-1;

//     while(i<j){
//         if(str[i] != str[j]){
//             return false;
//         }
//         i++; j--;
//     }
//     return true;
// }

float area(float a){
    return a*a;
}
float area(float w, float h){
    return w*h;
}
float area(float r,string str){
    return 3.14*r*r;
}
int main(){
    cout<<area(10)<<endl;
    cout<<area(10,20)<<endl;
    cout<<area(5.3,"circle")<<endl;

    // string str = "abaucls";
    // if(palindrom(str)){
    //     cout<<"Palindromic string";
    // }else{
    //     cout<<"Not a palindromic string";
    // }


    // int a = 10, b = 20;
    // cout<<"Before "<<a<<" "<<b<<endl;
    // swap(a,b);
    // cout<<"After "<<a<<" "<<b<<endl;

    // cout<<fact(5)<<endl;
    // cout<<fact(6)<<endl;
    // cout<<fact(7)<<endl;


    return 0;
}