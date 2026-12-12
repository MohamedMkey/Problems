#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void even_idx(ll arr[], int n)
{
    if (n<0)
    {
        return;
    }
    else
    {
        if(n%2==0)
            cout<<arr[n]<<" ";
        even_idx(arr, n-1);
    }
    
}
void code()
{
    int n; cin>>n;
    ll arr[n];
    for (size_t i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    even_idx(arr, n-1);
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