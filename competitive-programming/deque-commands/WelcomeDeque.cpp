#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    deque <ll> d;
    ll t = 1;
    cin >> t;
    while (t--)
    {
        string fun;
        cin>>fun;
        if (fun == "push_back")
        {
            ll x; cin>>x;
            d.push_back(x);
        }
        else if (fun == "push_front")
        {
            ll x; cin>>x;
            d.push_front(x);
        }
        else if (fun == "pop_front")
        {
            if (!d.empty())
                d.pop_front();
        }
        else if (fun == "pop_back")
        {
            if (!d.empty())
                d.pop_back();
        }
        else if(fun == "front")
        {
            if (!d.empty())
                cout<<d.front()<<endl;
        }
        else if(fun == "back")
        {
            if (!d.empty())
                cout<<d.back()<<endl;
        }
        else
        {
            ll x; cin>>x;
            cout<< d[x-1]<<endl;
        }
        
    }
}
int main() 
{
    fastcode
    code();
    return 0;
}