// #include <bits/stdc++.h>
// #define ll long long
// #define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
// using namespace std;
// void code()
// {
//     ll n, x; cin>>n>>x;
//     vector<ll> a(n);
//     for (ll i = 0; i < n; i++)
//     {
//         cin>>a[i];
//         /* code */
//     }
    
//     vector<ll> pref(n);
//     pref[0] = a[0];
//     for (ll i = 1; i < n; i++)
//     {
//         pref[i] = pref[i-1]+a[i];
//     }

//     ll cnt =0;
//     for (ll i = 0; i < n; i++)
//     {
//         if (pref[i]==x)
//         {
//             cnt++;
//         }
        
//     }
//     for (ll i = n-1; i >=0; i--)
//     {
//         if (pref[n-1]-pref[i-1]==x)
//         {
//             cnt++;
//         }
        
//     }
//     cout<<cnt;
// }
// int main() 
// {
//     fastcode
//     ll t = 1;
//     //cin >> t;
//     while (t--)
//     {
//     code();
//     }
//     return 0;
// }
#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, x; cin>>n>>x;
    vector<ll> a(n);
    vector<ll> b(n);
    map<ll , pair<ll,ll>> m;
    for (ll i = 0; i < n; i++)
    {
        cin>>a[i];
        m[a[i]].first++;
        m[a[i]].second = i;
        b[i] = x-a[i];
    }
    for (ll i = 0; i < n; i++)
    {
        if (m[b[i]].first>0&&m[b[i]].second!=i)
        {
            cout<<min(m[b[i]].second+1, i+1)<<" "<<max(m[b[i]].second+1, i+1)<<endl;
            return;
        }
        
    }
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