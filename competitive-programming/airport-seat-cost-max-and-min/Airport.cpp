#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n, m; cin>>n>>m;
    int i = n;
    priority_queue<int> pq;
    priority_queue<int, vector<int>, greater<int>> pq2;
    for (int i = 0; i < m; i++)
    {
        int x; cin>>x;
        pq.push(x);
        pq2.push(x);
    }
    int maxi = 0, mini = 0;
    while (n--)
    {
        int big = pq.top();
        pq.pop();
        maxi += big;
        pq.push(--big);
    }
    while (i--)
    {
        int small = pq2.top();
        pq2.pop();
        mini += small;
        if (small!=1)
        {
            pq2.push(--small);
        }
    }
    cout<<maxi<<" "<<mini;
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