#include <iostream>
using namespace std;
int main() 
{
    int n;
    long long sum=0;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
        sum+=arr[i];
    }
    (sum >= 0)?cout<<sum:cout<<sum*-1;
    return 0;
}