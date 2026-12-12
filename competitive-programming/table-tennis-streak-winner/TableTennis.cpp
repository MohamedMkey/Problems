#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n, k; cin>>n>>k;
    deque<pair<int, int>>d;
    int maxi = -1e9;
    for (int i = 0; i < n; i++)
    {
        int x; cin>>x;
        if (x > maxi)
        {
            maxi = x;
        }
        d.push_back({x,0});
    }
    while (true)
    {
        
        pair<int,int> first, second;
        first = d.front();
        d.pop_front();
        second = d.front();
        d.pop_front();
        if (first.first == maxi)
        {
            cout<<first.first<<" ";
            break;
        }
        if (first.first > second.first)
        {
            first.second++;
            d.push_back(second);
            d.push_front(first);
            if (first.second==k)
            {
                cout<<first.first<<" ";
                break;
            }
        }
        else
        {
            second.second++;
            d.push_back(first);
            d.push_front(second);
            if (second.second==k)
            {
                cout<<second.first<<" ";
                break;
            }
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