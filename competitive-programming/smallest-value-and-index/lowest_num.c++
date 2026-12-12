#include<iostream>
using namespace std;

int main()
{
    int n,index=1,num;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    num=arr[0];
    for(int j=0;j<n;j++)
    {
        if (num>arr[j])
        {
            num=arr[j];
            index=j+1;
        }
    }
    cout<<num<<" "<<index;
    return 0;
}