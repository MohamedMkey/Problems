#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    string s1, s2; cin>>s1>>s2;
    ll x = 0, y = 0;
    ll z = n, v = n;
    for (ll i = 0; i < n; i++)
    {
        z--;
        if (s1[i]=='1')
        {
            x++;
        }
        if (x>v+y)
        {
            cout<<(i*2)+1<<" "<<1;
            return;
        }
        if (y>z+x)
        {
            cout<<(i*2)+1<<" "<<2;
            return;
        }
        v--;
        
        if (s2[i]=='1')
        {
            y++;
        }
        if (x>v+y)
        {
            cout<<(i*2)+2<<" "<<1;
            return;
        }
        if (y>z+x)
        {
            cout<<(i*2)+2<<" "<<2;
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



// #include <bits/stdc++.h>
// #define ll long long
// #define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
// using namespace std;
// void code()
// {
//     ll n; cin>>n;
//     ll m =  n;
//     vector <ll> a(n);
//     vector <ll> b;
//     vector <ll> freq(105);
//     for (ll i = 0; i < n; i++)
//     {
//         cin>>a[i];
//         freq[a[i]]++;
//     }
//     sort(a.begin(), a.end());
//     while (m)
//     {
//         for (ll i = 104; i >= 1; i--)
//         {
//             if (freq[i]>0)
//             {
//                 b.push_back(i);
//                 freq[i]--;
//                 m--;
//             }
            
//         }
//     }
    
//     for (auto e: b)
//     {
//         cout<<e<<" ";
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


// #include <bits/stdc++.h>
// #define ll long long
// #define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
// using namespace std;
// void code()
// {
//     ll n; cin>>n;
//     char c; cin>>c;
//     string s1; cin>>s1;
//     ll coin = 0;
//     for (ll i = 0; i < n/2; i++)
//     {
//         if (s1[i] != s1[n-1-i])
//         {
//             if (s1[i]==c||s1[n-i-1]==c)
//             {
//                 coin++;
//                 /* code */
//             }
//             else
//             {
//                 coin+=2;
//             }
            
//         }
        
//     }
//     cout<<coin<<endl;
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