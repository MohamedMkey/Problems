#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    string s; cin>>s;
    map <char, ll> m;
    for (ll i = 0; i < n; i++)
    {
        m[s[i]]++;
    }
    ll uni = m.size();
    
    map <char, ll> m2;
    ll l = 0, r = 0; 
    ll mn = n;
    while (r<n)
    {
        m2[s[r]]++;
        while (m2.size()==uni)
        {
            mn = min(mn, (r-l+1));
            m2[s[l]]--;
            if (m2[s[l]]==0)
            {
                m2.erase(s[l]);
            }
            l++;
        }
        r++;
    }
    cout<<mn;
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
// #include <bits/stdc++.h>
// #define ll long long
// #define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
// using namespace std;
// map<char, ll> m;
// bool check(ll mid, ll n, string s)
// {
//     string win = s.substr(0, mid);
//     map<char, ll> m2;
//     for (ll i = 0; i < mid; i++)
//     {
//         m2[win[i]]++;
//     }
//     if (m.size()==m2.size())
//     {
//         return true;
//     }
//     for (ll i = 1; i <= n-mid; i++)
//     {
//         m2[s[i-1]]--;
//         if (m2[s[i-1]]==0)
//         {
//             m2.erase(s[i-1]);
//         }
        
//         m2[s[mid-1+i]]++;
//         if (m.size()==m2.size())
//         {
//             return true;
//         }
//     }
//     return false;
// }
// void code()
// {
//     ll n; cin>>n;
//     string s; cin>>s;
//     for (ll i = 0; i < n; i++)
//     {
//         m[s[i]]++;
//     }
    
//     ll l = 1, r = n, ans = -1; 
//     while (l <= r)
//     {
//         ll mid = (l+r)/2;
//         if (check(mid, n, s))
//         {
//             r= mid-1;
//             ans = mid;
//         }
//         else
//         {
//             l = mid+1;
//         }
        
//     }
//     cout<<ans;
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