#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
bool palin(int arr[], int n, int m)
{
    if (n==0)
    {
        return true;
    }
    if (arr[m-n]!=arr[n])
    {
        return false;
    }
    return palin(arr, n-1, m);
}
void code()
{
    int n; cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    (palin(arr, n-1, n-1))?cout<<"YES":cout<<"NO";
}
int main() 
{
    fastcode
    ll t = 1;
//    cin >> t;
    while (t--)
    {
    code();
    }
    return 0;
}