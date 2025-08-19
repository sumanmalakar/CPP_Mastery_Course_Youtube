#include<iostream>
using namespace std;

int main(){
    int age = 10;

    // () = parenthesis

    // if - else
    // if(age >= 18){
    //     cout<<"You are eligible for vote "<<endl;
    // }else{
    //     cout<<"You are not eligible for vote"<<endl;
    // }

    // if - else ladder
    // int marks = 55;

    // if(marks >= 90){
    //     cout<<"Congratulations! you got Grade A"<<endl;
    // }else if(marks >= 75){
    //     cout<<"Congratulations! you got Grade B"<<endl;
    // }else if(marks >= 60){
    //     cout<<"Congratulations! you got Grade C"<<endl;
    // }else{
    //     cout<<"Congratulations! you are Failed"<<endl;
        
    // }

    // nested if - else
    int a = 2;
    int b = 0;

    if(a>0){
        cout<<"A is greater than 0"<<endl;
        if(b > 0){
            cout<<"B is also greater than 0"<<endl;
        }else{
            cout<<"B is not greater than 0"<<endl;
        }
    }else{
        cout<<"A is not greater than 0";
    }

    return 0;
}