#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    deque <ll> d;
    ll t = 1;
    cin >> t;
    for (int i = 1; i <= t; i++)
    {
        d.push_back(i);
    }
    
    while (t > 1)
    {
        cout<<d.front()<<" ";
        d.pop_front();
        ll x; x = d.front();
        d.push_back(x);
        d.pop_front();
        t--;
    }
    cout<<endl;
    cout<<d.front();
}
int main() 
{
    fastcode
    code();
    return 0;
}