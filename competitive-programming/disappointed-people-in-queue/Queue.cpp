#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n; cin>>n;
    int NotDisappointed = n;
    priority_queue<int, vector<int>, greater<int>> pq;
    for (int i = 0; i < n; i++)
    {
        int x; cin>>x;
        pq.push(x);
    }
    ll Sum=0;
    while (!pq.empty())
    {
        if(Sum > pq.top())
        {
            NotDisappointed--;
            pq.pop();
            continue;
        }
        Sum+=pq.top();
        pq.pop();
    }
    cout<<NotDisappointed;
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