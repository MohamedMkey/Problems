#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll a, b,even=0, odd=0, all=0; cin>>a>>b;
    ll start = min(a, b), end = max (a, b);
    all=((end*(end+1))/2)-(((start-1)*(start))/2);
    ll k = end/2,l=(start-1)/2;
    even = (k*(k+1))-(l*(l+1));
    k = (end+1)/2;
    l = (start)/2;
    odd = (k*k)-(l*l);
    cout<<all<<endl;
    cout<<even<<endl;
    cout<<odd<<endl;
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