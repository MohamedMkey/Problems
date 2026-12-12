#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    vector<ll> a(n);
    ll zeros = 0;
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
        if (a[i]==0)
        {
            zeros++;
            /* code */
        }
        
    }
    ll area = max((*max_element(a.begin(), a.end())), n-zeros);
    for (ll i = 0; i < n; i++)
    {
        
    }
    
}
int main() 
{
    fastcode
    ll t = 1;
    cin >> t;
    while (t--)
    {
    code();
    }
    return 0;
}