#include <iostream>
using namespace std;
int main() 
{
    double A, B, C;
    cin>>A>>B>>C;
    if (A >= B && B >= C)
    {
        double num1=A;
        double num2=B;
        double num3=C;
        cout<<num3<<endl;
        cout<<num2<<endl;
        cout<<num1<<endl<<endl;
        cout<<A<<endl;
        cout<<B<<endl;
        cout<<C<<endl;
    }
    else if (A >= C && C >= B)
    {
        double num1=A;
        double num2=C;
        double num3=B;
        cout<<num3<<endl;
        cout<<num2<<endl;
        cout<<num1<<endl<<endl;
        cout<<A<<endl;
        cout<<B<<endl;
        cout<<C<<endl;
    }
    else if (C >= A && A >= B)
    {
        double num1=C;
        double num2=A;
        double num3=B;
        cout<<num3<<endl;
        cout<<num2<<endl;
        cout<<num1<<endl<<endl;
        cout<<A<<endl;
        cout<<B<<endl;
        cout<<C<<endl;
    }
    else if (C >= B && B >= A)
    {
        double num1=C;
        double num2=B;
        double num3=A;
        cout<<num3<<endl;
        cout<<num2<<endl;
        cout<<num1<<endl<<endl;
        cout<<A<<endl;
        cout<<B<<endl;
        cout<<C<<endl;
    }
    else if (B >= C && C >= A)
    {
        double num1=B;
        double num2=C;
        double num3=A;
        cout<<num3<<endl;
        cout<<num2<<endl;
        cout<<num1<<endl<<endl;
        cout<<A<<endl;
        cout<<B<<endl;
        cout<<C<<endl;
    }
    else if (B >= A && A >= C)
    {
        double num1=B;
        double num2=A;
        double num3=C;
        cout<<num3<<endl;
        cout<<num2<<endl;
        cout<<num1<<endl<<endl;
        cout<<A<<endl;
        cout<<B<<endl;
        cout<<C<<endl;
    }
    system("pause");
    return 0;
}