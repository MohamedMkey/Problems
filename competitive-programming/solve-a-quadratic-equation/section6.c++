#include <iostream>
#include <cmath>
using namespace std;
int main() 
{
    int a,b,c;
    cout<<"ax^2+bx+c=0\n";
    cout<<"Enter a: ";
    cin>>a;
    cout<<"Enter b: ";
    cin>>b;
    cout<<"Enter c: ";
    cin>>c;
    float d = (pow(b,2))-(4*a*c);
    int x;
    cout<<"Enter number of root: ";
    cin>>x;
    switch (x)
    {
    case 1:
        float result1 = (-b+sqrtf(d)) / (2*a);
        cout<<result1<<endl;
        break;
    case 2:
        float result2 = (-b-sqrtf(d)) / (2*a);
        cout<<result2<<endl;
        break;
    default:
        cout<<"error";
    }
    system("pause");
    return 0;
}