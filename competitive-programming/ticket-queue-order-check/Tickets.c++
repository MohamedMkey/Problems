#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
queue<ll> q;
void code()
{
    ll a, b; cin>>a>>b;
    if(a==1)
    {
        q.push(b);
    }
    else
    {
        if(!q.empty())
        {
            if (b==q.front())
            {
                cout<<"Yes\n";
                /* code */
            }
            else
            {
                cout<<"No\n";
                /* code */
            }
            q.pop();
            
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