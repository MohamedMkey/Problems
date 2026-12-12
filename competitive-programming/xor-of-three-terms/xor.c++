#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll a, b, q; cin>> a >> b >> q;
    q %= 3;
    if (q==1)
    {
        cout<<a;
    }
    else if (q==2)
    {
        cout<<b;
    }
    else
    {
        cout<<(a^b);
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