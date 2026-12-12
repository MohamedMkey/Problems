#include <iostream>
using namespace std;
int main() 
{
    long long t, n;
    cin>>t;
    for (int i = 0; i < t; i++)
    {
        cin>>n;
        if (n==0)
        {
            cout<<0;
        }
        else
        {
            while (n!=0)
            {
                int lnum = n%10;
                n/=10;
                cout<<lnum<<" ";
            }
        }
        cout<<endl;
    }
    
    return 0;
}