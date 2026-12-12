#include<iostream>
#include <algorithm> 
using namespace std;

int main()
{
    int n,min_index;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    for(int x=0;x<n-1;x++)
    {
        min_index=x;
        for (int j = x+1; j < n; j++)
        {
            if(arr[j] < arr[min_index])
            {
                min_index=j;
            }
        }
        int temp;
        temp=arr[min_index];
        arr[min_index]=arr[x];
        arr[x]=temp;
    }
    for (int m = 0; m < n; m++)
    {
        cout<<arr[m]<<" ";
    }
    
    return 0;
}