#include<iostream>
using namespace std;
int main()
{
    int n, num, t=0;
        cin>>n;
        char arr[n+1];
        for(int k=0;k<n;k++)
        {
            cin>>arr[k];
        }
        for(int j=0;j<n;j++)
        {
            t+=arr[j]-48;
        }
        cout<<t<<endl;
    return 0;
}