#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n; cin>>n;
    deque <int> d;
    priority_queue <int> pq;
    for (int i = 0; i < n; i++)
    {
        int x; cin>>x;
        d.push_back(x);
    }
    ll t = 1;
    cin >> t;
    while (t--)
    {
        char q; cin>>q;
        if ((q=='R' || q=='L') && d.empty())
        {
            continue;
        }
        else if (q=='L')
        {
            pq.push(d.front());
            d.pop_front();
        }
        else if (q=='R')
        {
            pq.push(d.back());
            d.pop_back();
        }
        else if (q=='Q' && !pq.empty())
        {
            cout<<pq.top()<<"\n";
            pq.pop();
        }
        else
        {
            cout<<-1<<endl;
        }
        
    }
    
}
int main() 
{
    fastcode
    code();
    return 0;
}