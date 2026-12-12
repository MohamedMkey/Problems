#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    stack <ll> s;
    ll t = 1;
    cin >> t;
    while (t--)
    {
        string fun;
        cin>>fun;
        if (fun == "push")
        {
            ll x; cin>>x;
            s.push(x);
        }
        else if (fun == "pop")
        {
            if (!s.empty())
                s.pop();
        }
        else
        {
            if (!s.empty())
                cout<<s.top()<<endl;
        }
    }
}
int main() 
{
    fastcode
    code();
    return 0;
}