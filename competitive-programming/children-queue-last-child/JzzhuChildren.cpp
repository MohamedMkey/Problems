#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n, m; cin>>n>>m;
    deque <pair<int, int>> d;
    int i = 1;
    while (n--)
    {
        int x; cin>>x;
        d.push_back({x, i});
        i++;
    }
    while (!d.empty())
    {
        if (d.front().first<=m)
        {
            if (d.size()==1)
            {
                cout<< d.front().second;
            }
            d.pop_front();
        }
        else
        {
            int temp = d.front().first-m;
            d.push_back({temp, d.front().second});
            d.pop_front();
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