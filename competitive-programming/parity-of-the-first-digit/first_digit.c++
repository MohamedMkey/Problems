#include <iostream>
using namespace std;
int main() 
{
    int X;
    cin>>X;
    int first_digit = (X-(X%(1000)))/1000;
    if(first_digit%2==0)
    {
        cout<<"EVEN"<<endl;
    }
    else
    {
        cout<<"ODD"<<endl;
    }
    system("pause");
    return 0;
}