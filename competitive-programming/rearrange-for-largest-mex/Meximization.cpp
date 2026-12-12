#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n; cin>>n;
    priority_queue<int, vector<int>, greater<int>> pq;
    deque<int> d;
    for (int i = 0; i < n; i++)
    {
        int x; cin>>x;
        pq.push(x);
    }
    int x = -1;
    while (!pq.empty())
    {
        if (x == pq.top())
        {
            d.push_back(x);
            pq.pop();
            continue;
        }
        cout<<pq.top()<<" ";
        x = pq.top();
        pq.pop();
    }
    while (!d.empty())
    {
        cout<<d.front()<<" ";
        d.pop_front();
    }
    cout<<endl;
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