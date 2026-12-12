#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
ll sum(ll arr[], int n, int m)
{
    if (n==m)
    {
        return arr[n];
    }
    return arr[n]+sum(arr, n-1, m);
}
void code()
{
    int n, m; cin>>n>>m;
    ll arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    cout<<sum(arr, n-1, n-m);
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