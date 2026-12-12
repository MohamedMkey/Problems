#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
queue<ll> q;
void code()
{
    string s; cin>>s;
    if (s=="push")
    {
        ll x; cin>>x;
        q.push(x);
    }
    else if (s=="pop")
    {
        if(!q.empty())
        q.pop();
    }
    else if (s=="front")
    {
        if(!q.empty())
        cout<<q.front()<<endl;
    }
    else if (s=="back")
    {
        if(!q.empty())
        cout<<q.back()<<endl;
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