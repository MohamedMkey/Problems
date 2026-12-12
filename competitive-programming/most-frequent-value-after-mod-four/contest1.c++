#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    vector <ll> a(n);
    ll od = 0;
        for (ll i = 0; i < n; i++)
        {
            cin>>a[i];
            if (a[i]%2 ==0)
            {
                a[i] %= 4;
            }
            else
            {
                od++;
            }
            
        }
    
    map <ll, ll> freq;
    for (ll i = 0; i < n; i++)
    {
        freq[a[i]]++;
    }
    ll mx = 0;
    for (auto i : freq)
    {
        
        if (i.second > mx)
        {
            mx = i.second;
        }
        
    }
    mx = max(od, mx);
    cout<<mx<<endl;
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
//     vector<ll> v(n);
//     for (ll i = 0; i < n; i++)
//     {
//         cin>>v[i];
//     }

//     for (ll i = 0; i < n; i++)
//     {
//         if (v[i]==1)
//         {
//             break;
//         }
//         if (v[i]==-1)
//         {
//             v[i]+=2;
//             break;
//         }
        
//     }
//     for (ll i = n-1; i >= 0; i--)
//     {
//         if (v[i]==1)
//         {
//             break;
//         }
//         else if (v[i]==-1)
//         {
//             v[i]+=2;
//             break;
//         }
        
//     }
//     for (ll i = 0; i < n; i++)
//     {
//         if (v[i] == -1)
//         {
//             v[i]+=1;
//         }
        
//     }
//     for (ll i = 0; i < n; i++)
//     {
//         cout<<v[i]<<" ";
//     }
//     cout<<endl;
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