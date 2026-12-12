

// #include <bits/stdc++.h>
// #define ll long long
// #define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
// using namespace std;
// void code()
// {
//     ll x, y, k; cin>>x>>y>>k;
//     ll count = 0;
//     while(x <= y-x)
//     {
        
//         count += (y%x);
//         y++, x++;
//         k--;
//         if (k==0)
//         {
//             cout<<count<<endl;
//             return;
//         }
        
//     }
//     y++, x++;
//     count += ((k)*(y%x));
//     cout<<count<<endl;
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

#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll  n; cin>>n;    
    string s; cin>>s;
    if (s[0]=='0')
    {
        cout<<-1<<endl;    
        return;
    }
    vector <ll> v;
    ll plus= 0, minus = 0;
    for (ll i = 0; i < n; i++)
    {
        if (s[i]=='+')    
        {
            plus++;    
            v.push_back(minus+1);
            minus = 0;
        }
        else if (s[i]=='-')
        {
            minus++;    
            ll x = ((-1*plus)-1);
                v.push_back(x);
            plus = 0;
        }
        else
        {
            v.push_back((plus-minus)*-1);    
            minus = 0;
            plus = 0;
        }
    }
    ll maxi = abs(v[0]);
    for (ll i = 0; i < n; i++)
    {
        if (abs(v[i])>maxi)    
        {
            maxi = abs(v[i]);    
        }
        
    }
    cout<<maxi<<endl;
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
//     ll n; cin>>n;
//     vector<ll> a(n);
//     ll zero = 0;
//     for (ll i = 0; i < n; i++)
//     {
//         cin>>a[i];
//         if (a[i]==0)
//         {
//             zero++;
//         }
//     }
//     ll swap = 0;
//     if (zero<2)
//     {
//         cout<<-1<<endl;
//     }
//     else
//     {
//         if (a[0]==1)
//         {
//             swap++;
//         }
//         if (a[n-1]==1)
//         {
//             swap++;
//         }
//         cout<<swap<<endl;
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