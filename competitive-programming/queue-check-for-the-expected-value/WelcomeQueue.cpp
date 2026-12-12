#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
queue<ll> q;
void code()
{
    pair<ll, ll> id;
    cin>>id.first>>id.second;
    if (id.first==1)
    {
        q.push(id.second);
    }
    else if(id.first==2 && q.empty())
    {
        cout<<"no\n";
    }
    else if(id.first==2 && !q.empty())
    {
        ll num =q.front();
        q.pop();
        if (num==id.second)
        {
            cout<<"yes\n";
        }
        else
        {
            cout<<"no\n";
        }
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