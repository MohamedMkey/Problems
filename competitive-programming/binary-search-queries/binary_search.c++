#include <iostream>
#include <algorithm>
using namespace std;
int main() 
{
    int n,q;
    cin>> n>>q;
    long long arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    sort(arr, arr + n);
    while (q--)
    {
        int l=0,r=n-1;
        bool k=false;
        int x;
        cin>>x;
        while(l<=r)
        {
            int mid= (l+r)/2;
            if (arr[mid]==x)
            {
                k=true;
                break;
            }
            else if (arr[mid]>x)
            {
                r=mid-1;
            }
            else if (arr[mid]<x)
            {
                l=mid+1;
            }
        }
        (k)?cout<<"found"<<endl:cout<<"not found"<<endl;
    }
    return 0;
}