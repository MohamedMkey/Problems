#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, k; cin>>n>>k;
    ll l = k;
    if (2*n<=k || k==0 || n>k)
    {
        cout<<-1<<endl;
        return;
    }
    map<ll, ll> m;
    for (ll i = 1; i <= n*n; i++)
    {
        m[i] = 1;
    }
    
    vector<vector<ll>> v(n, vector<ll>(n));
    if (((2*n)-k)==1)
    {
        for (ll i = 0; i < n; i++)
        {
            for (ll j = 0; j < n; j++)
            {
                if (i==0&&k!=0)
                {
                    v[i][j] = k;
                    m[k] = 0;
                    k--;
                }
                else if ((k!=0 && j==n-1))
                {
                    v[i][j] = k;
                    m[k] = 0;
                    k--;
                }
            }
            
        }
    }
    else
    {
        for (ll j = 0; j < n; j++)
        {
            for (ll i = j; i < n; i++)
            {
                    if (k!=0)
                    {
                        v[i][i-j] = k;
                        m[k] = 0;    
                        k--;
                    }
                
            }
        }
    }
    
    ll nums = n*n;
    for (ll i =0 ; i < n; i++)
    {
        for (ll j = 0; j < n; j++)
        {
            if (nums>l && v[i][j]==0)
            {
                v[i][j] =nums;
                nums--; 
            }
            
        }
        
    }

    
    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < n; j++)
        {
                cout<<v[i][j]<<" ";
            
        }
        cout<<"\n";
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
//     ll n; cin>>n;
//     vector<ll> a(n);
//     ll zero = 0, one = 0;
//     for (ll i = 0; i < n; i++)
//     {
//         cin>>a[i];
//         if (a[i]==1)
//         {
//             one++;
//         }
//         else
//         {
//             zero++;
//         }
        
//     }
    
//     if (one > ((n-1)/2))
//     {
//         cout<<"Bessie\n";
//     }
//     else
//     {
//         cout<<"Elsie\n";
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