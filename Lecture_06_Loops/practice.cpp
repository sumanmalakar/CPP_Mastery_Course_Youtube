#include <iostream>
using namespace std;

int main()
{

    // Q.1 => 1 to N
    // int n = 10;
    // for(int i = 1; i<= n; i++){
    //     cout<<i<<" ";
    // }

    // Q.2 sum of first N natural formula
    // int n = 5; int sum = 0;
    // for(int i = 0; i<=n; i++){
    //     // sum = sum + i;
    //     sum += i;
    // }
    // cout<<"sum = "<<sum;

    //  Q.3 , factorail program
    // int n = 6, fact = 1;
    // for(int i = 1; i<= n; i++){
    //     fact *= i;
    // }
    // cout<<fact;

    // Q.4 fibonacci series
    // 0 1 1 2 3 5 8 13 21 ...
    // int n = 7;
    // int a = 0, b = 1, c;
    // for(int i = 1; i<=n; i++){
    //     cout<<a<<" ";
    //     c = a+b;
    //     a = b;
    //     b = c;
    // }

    // Q.5 => prime or not
    // int n; bool isPrime = true;
    // cout<<"Enter the number \n";
    // cin>>n;

    // for(int i=2; i<n; i++){
    //     if(n%i == 0){
    //         isPrime = false;
    //         break;
    //     }
    // }
    // if(isPrime) cout<<n<<" is a prime number ";
    // else cout<<n<<" is a not a prime number ";

    // Q . 5 ,6 sum and count the digit
    // int n, count = 0, sum = 0;
    // cout << "Enter the number \n";
    // cin >> n;

    // while(n!=0){
    //     int temp = n%10;
    //     sum += temp;
    //     count++;
    //     n = n/10;
    // }
    // cout<<"Sum of digit = "<<sum<<endl;
    // cout<<"Number of digit = "<<count<<endl;

    // Q . 7 table
    int n;
    cout << "Enter the number \n";
    cin >> n;
    for(int i=1; i<=10; i++){
        cout<<n<<" X "<<i<<" = "<<n*i<<endl;
    }
    
    return 0;
}