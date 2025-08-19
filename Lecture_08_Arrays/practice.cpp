#include<iostream>
using namespace std;

int main(){
// Q . 1 , revers order printing
// int nums [] = {1,2,3,4,6};
// int n = sizeof(nums)/sizeof(nums[0]);

// for(int i=n-1; i>= 0; i--){
//     cout<<nums[i]<<" ";
// }

// Q .2 , max and min
// int nums [5] = {10,-2,50,20,3};

// int max = nums[0], min = nums[0];

// for(int i = 1; i<5; i++){
//     // for max 
//     if(nums[i] >max){
//         max = nums[i];
//     }
//     // for min
//     if(nums[i]<min){
//         min = nums[i];
//     }
// }
// cout<<"Max = "<<max<<endl<<"Min = "<<min<<endl;

// Q 3 . odd even count
// int nums [5] = {10,5,50,20,3};
// int even_count = 0, odd_count = 0;

// for(int i=0; i<5; i++){
//     if(nums[i]%2 == 0){
//         even_count++;
//     }else{
//         odd_count++;
//     }
// }
// cout<<"Even count = "<<even_count<<endl<<"Odd count = "<<odd_count;

// // Q. 4 , palindromic array
// int nums [5] = {10,80,50,20,10};
// int s = 0, e = 4;

// bool flag = true;
// while(s<e){
//     if(nums[s] != nums[e]){
//         flag = false;
//         break;
//     }
//     s++; e--;
// }
// if(flag) cout<<"Palindromic array";
// else cout<<"Not a Palindromic array";


// Q . row sum and col sum
// int row = 3, col = 3;

// int arr[3][3] = {{1,2,3},{4,5,6},{7,8,9}};

// // row sum
// for(int i=0; i<row; i++){
//     int rowsum = 0;
//     for(int j=0; j<col; j++){
//         rowsum += arr[i][j];
//     }
//     cout<<"Row "<<i+1<<" = "<<rowsum<<endl;
// }
// // col sum
// for(int i=0; i<row; i++){
//     int colsum = 0;
//     for(int j=0; j<col; j++){
//         colsum += arr[j][i];
//     }
//     cout<<"Column "<<i+1<<" = "<<colsum<<endl;
// }

// Q. second largets element
int arr[5] = {10,80,50,20,10};

int largest = arr[0], second = arr[0];

for(int i=0; i<5; i++){
    if(arr[i] >largest){
        second = largest;
        largest = arr[i];
    }else if(arr[i] > second && arr[i] != largest){
        second = arr[i];
    }
}
cout<<"Fist largest = "<<largest<<endl<<"Second largest = "<<second<<endl;

    return 0;
}