#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll q; cin>>q;
    deque <ll> d;
    while (q--)
    {
        string s; cin>>s;
        if (s=="back")
        {
            if (d.empty())
            {
                cout<<"No job for Ada?\n";
            }
            else
            {
                cout<<d.back()<<"\n";
                d.pop_back();
                
            }
            
        }
        else if (s=="front")
        {
            if (d.empty())
            {
                cout<<"No job for Ada?\n";
            }
            else
            {
                cout<<d.front()<<"\n";
                d.pop_front();
            }
            
        }
        else if (s=="reverse")
        {
            reverse(d.begin(), d.end());
        }
        else if (s=="push_back")
        {
            ll n; cin>>n;
            d.push_back(n);
            
        }
        else if (s=="toFront")
        {
            ll n; cin>>n; 
            d.push_front(n);
            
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