#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
ll max_num = -1e18;
void maxs(ll arr[100005], int n)
{
    if (n==0)
    {
        cout<<arr[0]<<" ";
        max_num = arr[0];
        return;
    }
    maxs(arr, n-1);
    if (max_num < arr[n])
    {
        max_num = arr[n];
    }
    cout<<max_num<<" ";
}
void code()
{
    ll arr[100005];
    int n; cin>>n;
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    maxs(arr, n-1);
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