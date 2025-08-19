#include <iostream>
using namespace std;

int main()
{
    double a, b;
    char operation;

    cout << "Enter the first number " << endl;
    cin >> a;
    cout << "Enter the second number " << endl;
    cin >> b;

    cout << "Enter the opertor (+, -, /, *)" << endl;
    cin >> operation;

    switch (operation)
    {
    case '+':
        cout << "Result = " << a + b;
        break;
    case '-':
        cout << "Result = " << a - b;
        break;
    case '*':
        cout << "Result = " << a * b;
        break;
    case '/':
        if (b != 0)
        {
            cout << "Result = " << a / b;
            break;
        }
        else
        {
            cout << "Error: Division by Zero !";
        }
    default:
        cout << "Invalid Operator !";
    }

    return 0;
}