#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll x = 0;
    int l; cin>>l;
    int m = l;
    queue<pair<string, int>> v;
    while (l--)
    {
        string s; cin>>s;
        if (s=="for")
        {
            int n; cin>>n;
            v.push({s, n});
        }
        else
        {
            v.push({s, 1});
        }
    }
    stack <ll> sn;
    sn.push(1);
    int n = 1;
    const long long MAX_VAL = 4294967295;
    while (!v.empty())
    {
        if (v.front().first=="for")
        {
            n = v.front().second;
            sn.push(min(MAX_VAL+1, n*sn.top()));
            v.pop();
        }
        else if (v.front().first=="add")
        {
            if ((x+sn.top()) > MAX_VAL)
            {
                cout<<"OVERFLOW!!!";
                return;
            }
            x += (sn.top());
            v.pop();
        }
        else
        {
            sn.pop();
            v.pop();
        }
    }
    cout<<x;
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