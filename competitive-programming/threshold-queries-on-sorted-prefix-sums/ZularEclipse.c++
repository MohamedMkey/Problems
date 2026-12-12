#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    vector<ll>s(n);
    for (ll i = 0; i < n; i++)
    {
        cin>>s[i];
    }
    sort(s.begin(), s.end());
    vector<ll>pref(n);
    pref[0] = s[0];
    for (ll i = 1; i < n; i++)
    {
        pref[i] = pref[i-1]+s[i];
    }
    ll q; cin>>q;
    while (q--)
    {
        ll p; cin>>p;
        if (p>=s[n-1])
        {
            cout<<n<<" "<<pref[n-1]<<endl; continue;
        }
        else if (p<s[0])
        {
            cout<<-1<<endl; continue;
        }
        else
        {
            auto it = upper_bound(s.begin(), s.end(), p);
            cout<<it-s.begin()<<" "<<pref[it-s.begin()-1]<<endl;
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