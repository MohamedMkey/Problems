#include <iostream>
using namespace std;
void equation (long long n)
{
    long long  l=0, s=1e9;
    int arr[n];
    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
        if (arr[i]>l)
        {
            l=arr[i];
        }
        if (arr[i]<s)
        {
            s=arr[i];
        }
    }
    cout<<s<<" "<<l;
}
int main() 
{
    long long  n; cin>>n;
    equation(n);
    return 0;
}