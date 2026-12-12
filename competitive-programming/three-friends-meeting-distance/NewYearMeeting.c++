#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int x, y, z; cin>>x>>y>>z;
    int mx = max(x,max(y,z));
    int mn  = min(x, min(y, z));
    cout<<mx-mn;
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