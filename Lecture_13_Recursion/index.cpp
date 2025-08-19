#include<iostream>
using namespace std;

// tail recursion
// void print(int n){
//     if(n == 5) return; // base case
//     cout<<n<<" ";
//     print(n+1);
// }

// head recursion
// void print(int n){
//     if(n == 5) return; // base case
//     print(n+1);
//     cout<<n<<" ";
// }

// fibonacci series - term
// int fib(int n){
//     if(n <= 1) return n;
//     return fib(n-1) + fib(n-2);
// }

// factorial - recursion
int fact(int n){
    if(n == 0) return 1;
    return n*fact(n-1);
}

int main(){
    // print 1 to n
//    print(1);

// cout<<fib(4);
cout<<fact(5);

    return 0;
}