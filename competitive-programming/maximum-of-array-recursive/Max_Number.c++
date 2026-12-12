#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
ll maxi(ll arr[], int n)
{
    if (n==0)
    {
        return arr[n];
    }
        ll maxofall = maxi(arr, n-1);
        if (arr[n]<maxofall)
        {
            return maxofall;
        }
        else
            return arr[n];
}
void code()
{
    int n; cin>>n;
    ll arr[n];
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    cout<<maxi(arr, n-1);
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