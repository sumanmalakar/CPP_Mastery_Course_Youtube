#include<iostream>
using namespace std;

int sum(int a, int b=10){
    return a+b;
}

int main(){

    int result = sum(10,30);

    cout<<result;

    return 0;
}