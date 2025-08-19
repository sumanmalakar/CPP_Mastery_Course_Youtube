#include<iostream>
using namespace std;

int main(){
//  int arr[5];
//  int nums[] = {1,2,3};
//  int marks[5] = {90,85,78,92,88};

//  // arrays length;
//  int length = sizeof(marks)/sizeof(marks[0]);
//  cout<<"Marks array length = "<<length<<endl;

//  for(int i=0; i<length; i++){
//     cout<<marks[i]<<" ";
//  }

//  cout<<marks[0]<<endl;
//  cout<<marks[2]<<endl;

// int n;
// cout<<"Enter the length of array "<<endl;
// cin>>n;
// int nums[n];
// cout<<"Enter the element of array "<<endl;
// for(int i=0; i<n; i++){
//     cin>>nums[i];
// }
// cout<<"Arrays element are :- "<<endl;
// for(int i=0; i<n; i++){
//     cout<<nums[i]<<" ";
// }


// 2 D array;
int matrix [2][3] = {{1,2,3},{4,5,6}};

for(int i=0; i<2; i++){
    for(int j=0; j<3; j++){
        cout<<matrix[i][j]<<" ";
    }

    cout<<endl;
}

    return 0;
}