#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll a, b, x; cin>>a>>b>>x;
    ll n = max(a, b)/x;
    ll n1 = (min(a, b)-1)/x  ;
    ll sumn1tn2 = (((n)* (n+1)/2)*x) - (((n1)* (n1+1)/2)*x);
    cout<<sumn1tn2;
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