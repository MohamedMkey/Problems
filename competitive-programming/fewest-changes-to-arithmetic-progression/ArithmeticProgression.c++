#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    vector<ll> a (n);
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    if (n==1||n==2)
    {
        cout<<0;
        return;
    }
    vector<ll> b  =  {a[0], a[0]-1, a[0]+1};
    vector<ll> c  =  {a[1], a[1]-1, a[1]+1};
    ll count = 1e6;
    for(auto& e:b)
    {
        for(auto& r: c)
        {
            ll d = r-e;
            ll cnt = 0;
            cnt+= (e!=a[0])+(r!=a[1]);
            bool is = 0;
            for (ll i = 2; i < n; i++)
            {
                if (abs((e+(i*d))-a[i]) > 1)
                {
                    is =1; 
                    break;
                }
                else if(abs((e+(i*d))-a[i]) <= 1)
                {
                    cnt+=abs((e+(i*d))-a[i]);
                }
            }
            if (is)
            {
                continue;
            }
            count = min(cnt, count);
        }
    }
    if (count!=1e6)
    {
        cout<<count;
        /* code */
    }
    else
        cout<<-1;
    
    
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