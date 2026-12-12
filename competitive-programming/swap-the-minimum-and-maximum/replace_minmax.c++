#include <iostream>
#include <algorithm>
using namespace std;
int main() 
{
    int n, min=1e5,min_idx,max_idx, max=-1e5;
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
        if (arr[i]<min)
        {
            min=arr[i];
            min_idx=i;
        }
        if (arr[i]>max)
        {
            max=arr[i];
            max_idx=i;
        }
    }
    swap(arr[min_idx], arr[max_idx]);
    for(int j=0;j<n;j++)
    {
        cout<<arr[j]<<" ";
    }
    return 0;
}