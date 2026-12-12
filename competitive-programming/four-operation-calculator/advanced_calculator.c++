#include <iostream>
#include<cmath>
using namespace std;
int main()
{
    double num1, num2;
    char op;
    cout<<"Enter first num: ";
    cin>> num1;
    cout<<"Enter the operator: ";
    cin>> op;
    cout<<"Enter second num: ";
    cin>> num2;
    double result;
    if (op == '+')
    {
        result = num1 + num2;
    }
    else if (op == '-')
    {
        result = num1 - num2;
    }
    else if (op == '*')
    {
        result = num1 * num2;
    }
    else if (op == '/')
    {
        result = num1 / num2;
    }
    else if (op == '%')
    {
        result = int(num1) % int(num2);
    }
    else if (op == '^')
    {
        result = pow(num1, num2);
    }
    else
    {
        cout<<"invalid operator"<<endl;
        exit(0);
    }
    cout<<"num1 "<<op<<" num2 = "<<result<<endl;
}