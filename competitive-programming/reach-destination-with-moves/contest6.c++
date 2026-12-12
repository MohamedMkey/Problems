#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    ll sx, sy,ex, ey; cin>>sx>>sy>>ex>>ey;
    string str; cin>>str;
    ll E = 0;
    ll W = 0;
    ll N = 0;
    ll S = 0;
    for (ll i = 0; i < n; i++)
    {
        if (str[i]=='E')
        {
            E++;
        }
        else if (str[i]=='W')
        {
            W++;
        }
        else if (str[i]=='N')
        {
            N++;
        }
        else if (str[i]=='S')
        {
            S++;
        }
    }
    
    ll x = ex-sx;
    ll y = ey-sy;
    ll far = 0;
    if (x==0&&y==0)
    {
        cout<<0;
        return;
    }
    
    for (ll i = 0; i < n; i++)
    {
        if (x>0)
        {
            if (E>=x)
            {
                if (str[i]=='E'&&ex!=sx)
                {
                    sx++;
                    far = max(far, i+1);
                }
                
            }
            else
            {
                cout<<-1;
                return;
            }
            
            
        }
        else if(x < 0)
        {
            if (W>=abs(x))
            {
                if (str[i]=='W'&&ex!=sx)
                {
                    sx--;
                    far = max(far, i+1);
                }
                
            }
            else
            {
                cout<<-1;
                return;
            }
        }
        if (y>0)
        {
            if (N>=y)
            {
                if (str[i]=='N'&&ey!=sy)
                {
                    sy++;
                    far = max(far, i+1);
                }
                
            }
            else
            {
                cout<<-1;
                return;
            }
            
        }
        else if(y < 0)
        {
            if (S>=abs(y))
            {
                if (str[i]=='S'&&ey!=sy)
                {
                    sy--;
                    far = max(far, i+1);
                }
                
            }
            else
            {
                cout<<-1;
                return;
            }
        }
    }
    if (far>n)
    {
        cout<<-1;
        /* code */
    }
    else
    cout<<far;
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


