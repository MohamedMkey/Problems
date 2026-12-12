#include <iostream>
using namespace std;
int main() 
{
    float A, B;
    char S;
    cin>>A>>S>>B;
    switch (S)
    {
    case '<':
        if (A<B==true)
        {
            cout<<"Right"<<endl;
        }
        else if (A<B==false)
        {
            cout<<"Wrong"<<endl;
        }
        break;
    case '>':
        if (A>B==true)
        {
            cout<<"Right"<<endl;
        }
        else if (A>B==false)
        {
            cout<<"Wrong"<<endl;
        }
        break;
    case '=':
        if (A==B==true)
        {
            cout<<"Right"<<endl;
        }
        else if (A==B==false)
        {
            cout<<"Wrong"<<endl;
        }
        break;
    default:
        cout<<"Wrong input"<<endl;
        break;
    }
    system("pause");
    return 0;
}