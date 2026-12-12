#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    if (n<10)
    {
        cout<<"NO\n";
        return;/* code */
    }
    
    ll x = n - (n%10);
    ll y = (n%10);
    if (__gcd(x, y)>1)
    {
        cout<<"YES\n";
    }
    else
    {
        cout<<"NO\n";
        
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
// #include <bits/stdc++.h>
// #define ll long long
// #define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
// using namespace std;
// void code()
// {
//     ll n, k; cin>>n>>k;
//     vector<ll> a(n);
//     for (ll i = 0; i < n; i++)
//     {
//         cin>>a[i];
//     }
    
// }
// int main() 
// {
//     fastcode
//     ll t = 1;
//     cin >> t;
//     while (t--)
//     {
//     code();
//     }
//     return 0;
// }