#include<iostream>
using namespace std;
int main()
{
    int n,t=0;
        cin>>n;
        int arr[n];
        for(int k=0;k<n;k++)
        {
            cin>>arr[k];
        }
        int small=arr[0];
        for(int i=1;i<n;i++)
        {
            if(arr[i]<=small)
            {
                small=arr[i];
            }
        }
        for(int j=0;j<n;j++)
        {
            if(small==arr[j])
            {
                t++;
            }
        }
        (t%2!=0)?cout<<"Lucky":cout<<"Unlucky";
    return 0;
}