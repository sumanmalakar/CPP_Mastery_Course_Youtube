#include<iostream>
using namespace std;

int main(){

    // cout<<"Suman "<<endl;
    // cout<<"Suman "<<endl;
    // cout<<"Suman "<<endl;
    // cout<<"Suman "<<endl;
    // cout<<"Suman "<<endl;

    // for , while , do - while

    // for(int i=0; i<10; i++){
    //     cout<<"Suman"<<endl;
    // }

    // while
    // int i = 6;
    // while(i>5){
    //     cout<<i<<" ";
    //     i++;
    // }

    //  do - while
    // int i  = 1;
    // do{
    //     cout<<i<<endl;
    //     i++;
    // }while(i>5);

    // break;

    // for(int i = 1; i<=5; i++){
    //     if(i == 3) break;
    //     cout<<i<<" ";
    // }

    // continue
    // for(int i = 1; i<=5; i++){
    //     if(i == 3) continue;
    //     cout<<i<<" ";
    // }

    // nested loop 
    for(int i = 1; i<=3; i++){
        for(int j = 1; j<=2; j++){
            cout<<"( "<<i<<" "<<j<<" )"<<" ";
        }
        cout<<endl;
    }

    return 0;
}