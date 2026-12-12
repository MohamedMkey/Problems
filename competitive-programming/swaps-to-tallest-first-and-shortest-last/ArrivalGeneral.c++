#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    vector<ll>v;
    ll maxi = -100;
    ll mini = 1000;
    ll maxidx = n+2;
    ll minidx = -1;
    for (int i = 0; i < n; i++)
    {
        int x; cin>>x;
        if (x>maxi || (x== maxi && i < maxidx))
        {
            maxi = x;
            maxidx = i;
        }
        if (x < mini|| (x== mini && i > minidx))
        {
            mini = x;
            minidx = i;
        }
        v.push_back(x);
    }
    ll sec = 0;
    if (maxidx < minidx)
    {
        sec+=maxidx;
        sec += n-1-minidx;
    }
    else
    {
        sec+=maxidx;
        sec += n-2-minidx;
    }
    cout<<sec;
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