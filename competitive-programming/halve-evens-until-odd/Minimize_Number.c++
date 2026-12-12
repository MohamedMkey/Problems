#include <iostream>
using namespace std;
int main() 
{
    int n,odd=0,op=0,x=0;
    cin>>n;
    int arr[205];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    
    while (odd==0)
    {
        for (int i = 0; i < n; i++)
        {
            if(arr[i]%2==0)
            {
                arr[i]/=2;
                x++;
            }
            else
            {
                odd++;
            }
        }
        if (x==n)
        {
            op++;
            x=0;
        }
    }
    cout<<op<<endl;
    return 0;
}