#include <bits/stdc++.h>
using namespace std;

int fact(int n){
    if(n==0) return 1;
    return n*fact(n-1);
}

int power(int a, int b){
      int res = 1;
     for(int i = 1; i<=b; i++){
            res *=a;
     }
     return res;
}

int gcd(int a, int b){
    if(a<0) a = -a;
    if(b<0) b = -b;
    while(b){
        int temp = a%b;
        a = b;
        b = temp;
    }
    return a;
};

int lcm(int a, int b){
    if(a == 0 || b == 0) return 0;
    return (a/gcd(a,b))*b;
}

int main()
{

    char again = 'y';

    do
    {
        cout << "\n====== Multi-Purpose Calculator ======\n";
        cout << "1. Addition (+)\n";
        cout << "2. Subtraction (-)\n";
        cout << "3. Multiplication (*)\n";
        cout << "4. Division (/)\n";
        cout << "5. Modulus (%) [integers]\n";
        cout << "6. Power (a^b) [integer b]\n";
        cout << "7. Factorial (n!)\n";
        cout << "8. GCD\n";
        cout << "9. LCM\n";
        cout << "0. Exit\n";
        cout << "Choose option: ";

        int choice;
        if (!(cin >> choice))
            return 0;

        if (choice == 0)
        {
            cout << "Exiting ... \n";
            break;
        }

        switch (choice)
        {
        case 1:
        {
            cout << "Enter two numbers \n";
            double a, b;
            cin >> a >> b;
            cout << "Result = " << a + b << endl;
        }
        break;
        case 2:
        {
            cout << "Enter two numbers \n";
            double a, b;
            cin >> a >> b;
            cout << "Result = " << a - b << endl;
        }
        break;
        case 3:
        {
            cout << "Enter two numbers \n";
            double a, b;
            cin >> a >> b;
            cout << "Result = " << a * b << endl;
        }
        break;
        case 4:
        {
            cout << "Enter two numbers \n";
            double a, b;
            cin >> a >> b;
            cout << "Result = " << a / b << endl;
        }
        break;
        case 5:
        {
            cout << "Enter two numbers \n";
            int a, b;
            cin >> a >> b;
            cout << "Result = " << (a % b) << endl;
        }
        break;
        case 6:
        {
            cout << "Enter two numbers \n";
            int a, b;
            cin >> a >> b;
            cout << "Result = " << power(a, b) << endl;
        }
        break;
        case 7:
        {
            cout << "Enter number \n";
            int a;
            cin >> a;
            cout << "Result = " << fact(a) << endl;
        }
        break;
        case 8:
        {
            cout << "Enter two numbers \n";
            int a, b;
            cin >> a >> b;
            cout << "Result = " << gcd(a, b) << endl;
        }
        break;
        case 9:
        {
            cout << "Enter two numbers \n";
            int a, b;
            cin >> a >> b;
            cout << "Result = " << lcm(a, b) << endl;
        }
        break;
        }

    } while (again == 'y' || again == 'Y');

    return 0;
}