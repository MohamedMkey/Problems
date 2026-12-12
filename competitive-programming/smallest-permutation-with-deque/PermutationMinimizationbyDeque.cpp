#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n; cin>>n;
    deque<int>d;
    for (int i = 0; i < n; i++)
    {
        int x; cin>>x;
        if (d.empty()||(x >= d.front()))
        {
            d.push_back(x);
        }
        else
        {
            d.push_front(x);
        }
    }
    for (auto e:d)
    {
        cout<< e <<" ";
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