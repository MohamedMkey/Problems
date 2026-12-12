#include <iostream>
using namespace std;
int main() 
{
    int n;cin>>n;
    int arr[n+1];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    for (int i = 0; i < n; i++)
    {
        if (arr[i]==0)
        {
            for (int j = 0; j < i/2; j++)
            {
                swap(arr[0+j], arr[i-1-j]);
            }
        }
        
    }
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}