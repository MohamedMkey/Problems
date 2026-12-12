#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n; 
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    sort(a.begin(), a.end());
    bool is = 1;
    for (ll i = 0; i < n; i++)
    {
        if(a[i]!=i)
        {
            cout<<i<<endl;
            is = 0;
            break;
        }
    }
    if (is)
    {
        cout<<n<<endl;
        /* code */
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