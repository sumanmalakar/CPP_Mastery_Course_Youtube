#include<iostream>
using namespace std;

int main(){
    // int n = 4;
    // for(int i =1; i<=n; i++){
    //     for(int j = 1; j<= n; j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // right angle triangle
    // int n = 5;
    // for(int i=1; i<=n; i++){
    //     for(int j=1; j<=i; j++){
    //         // cout<<"* ";
    //         // cout<<j<<" ";
    //         cout<<i<<" ";
    //     }
    //     cout<<endl;
    // }

    // interted triangle
    // int n  = 5;
    // for(int i=n; i>=1; i--){
    //     for(int j=1; j<=i; j++){
    //         cout<<"* ";
    //     }
    //     cout<<endl;
    // }

    // multiplication table
    int n = 10;
    for(int i = 1; i<=n; i++){
        for(int j=1; j<=10; j++){
            cout<<i*j<<" ";
        }
        cout<<endl;
    }



    return 0;
}