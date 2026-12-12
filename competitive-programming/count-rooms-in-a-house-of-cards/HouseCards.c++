#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    string s; cin>>s;
    vector<ll> pref(1e5+5);
    pref[1] = 1;
    for (ll i = 2; i < 1e5+5; i++)
    {
        pref[i] = i + pref[i-1];
    }
    vector<ll> prefc(1e5+5);
    prefc[1] = 0;
    for (ll i = 2; i < 1e5+5; i++)
    {
        prefc[i] = i-1 + prefc[i-1];
    }
    vector<ll> preleft(s.size());
    vector<ll> preright(s.size());
    vector<ll> preceil(s.size());
    ll rooms = 0;
    ll left = 0, right = 0, ceil = 0;
    preleft[0] = (s[0]=='/');
    preright[0] = (s[0]=='\\');
    ceil = (s[0]=='_');
    preceil[0] = ceil;
    if (s[0]=='/')
    {
        left++;
    }
    else if (s[0]=='\\')
    {
        right++;
    }
    
    for (ll i = 1; i < s.size(); i++)
    {
        if (s[i] =='/')
        {
            left++;
        }
        else if (s[i] =='_')
        {
            ceil++;
        }
        else
        {
            right++;
        }
        preleft[i] = left;
        preright[i] = right;
        preceil[i] = ceil;
    } 
    ll q; cin>>q;
    while (q--)
    {
        ll l, r; cin>>l>>r;
        l--,r--;
        if (l==0)
        {
            rooms = min(preleft[r],preright[r]);
            ceil = preceil[r];
        }
        else
        {
            rooms = min(preleft[r]-preleft[l-1], preright[r]-preright[l-1]);
            ceil = preceil[r]-preceil[l-1];
        }
        
            auto it =  upper_bound(pref.begin(), pref.end(), rooms);
            ll idx = it-pref.begin()-1;
            
            if (pref[idx]-idx <= ceil )
            {
                cout<<idx<<endl;
            }
            else
            {
                it =  upper_bound(prefc.begin(), prefc.end(), ceil);
                idx = it-prefc.begin()-1;
                cout<<idx<<endl;
            }
    }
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