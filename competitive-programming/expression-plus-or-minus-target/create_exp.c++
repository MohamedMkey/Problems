#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
bool expression(ll arr[], int n, ll x)
{
    if (n==0)
    {
        return x==arr[n];
    }
    return expression(arr, n-1, x-arr[n]) || expression(arr, n-1, x + arr[n]);
}
void code()
{
    int n; cin>>n;
    ll x; cin>>x;
    ll arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    if (expression(arr, n-1, x))
    {
        cout<<"YES";
    }
    else
    {
        cout<<"NO";
    }
}
int main() 
{
    fastcode
    ll t = 1;
    //cin >> t;
    while (t--)
    {
    code();
    }
    return 0;
}