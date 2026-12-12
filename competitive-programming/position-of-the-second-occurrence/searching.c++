#include <iostream>
using namespace std;
int main() 
{
    int n,x,index=-1,count=0;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cin>>x;
    for (int i = 0; i < n; i++)
    {
        if(arr[i]==x)
        {
            count++;
            if(count==2)
            {
                break;
            }
            index=i;
        }
    }
    if (index==-1)
    {
        cout<<index;
    }
    else
    {
        cout<<index;
    }
    return 0;
}