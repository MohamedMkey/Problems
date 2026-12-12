#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, m ,q; cin>>n>>m>>q;
    char arr[105][105];
    for (ll i = 0; i <= 104; i++)
    {
        for (ll j = 0; j <= 104; j++)
        {
            arr[i][j] = '.';
        }
    }
    
    while (q--)
    {
        ll r1, c1, r2, c2; cin>>r1>>c1>>r2>>c2;
        char c; cin>>c;
        ll minr = min(r1, r2), maxr = max(r1, r2);
        ll minc = min(c1, c2), maxc = max(c1, c2);
        for (ll i = minr-1; i <= maxr-1; i++)
        {
            for (ll j = minc-1; j <= maxc-1; j++)
            {
                arr[i][j] = c;
            }
        }
        
    }
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < m; j++)
        {
            cout<<arr[i][j];
        }
        if (i!=n-1)
        {
            /* code */
            cout<<endl;
        }
        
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