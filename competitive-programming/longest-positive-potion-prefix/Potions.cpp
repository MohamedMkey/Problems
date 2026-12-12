#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n; cin>>n;
    ll health = 0;
    int count = 0;
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int i = 0; i < n; i++)
    {
        int x; cin>>x;
        health+=x;
        pq.push(x);
        if (health < 0)
        {
            health -= pq.top();
            pq.pop();
        }
    }
    cout<<pq.size();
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