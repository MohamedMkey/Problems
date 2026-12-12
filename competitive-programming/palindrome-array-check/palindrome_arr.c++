#include<iostream>
using namespace std;

int main()
{
    int n,count=0,k=0;
    cin>>n;
    int arr[n],rev_arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
        cin>>arr[i];
    }
    for(int j=n-1;j>=0;j--)
    {
        rev_arr[k] = arr[j];
        k++;
    }
    for(int x=0;x<n;x++)
    {
        if(arr[x] == rev_arr[x])
        {
            count++;
        }
    }
    (count==n)?cout<<"YES":cout<<"NO";
    return 0;
}