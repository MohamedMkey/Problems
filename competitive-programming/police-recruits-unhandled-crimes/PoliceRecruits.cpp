#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n ; cin>> n;
    stack<int> s;
    int num = 0; 
    for (int i = 1; i <= n; i++)
    {
        int x; cin>>x;
        s.push(x);
    }
    for (int i = 0; i < n; i++)
    {
        if (s.top() < 0)
        {
            num++;
            s.pop();
        }
        else 
        {
            if (num>0&&((num-s.top())>=0))
            {
                num-=s.top();
            }
            else if (num>0&&((num-s.top())<0))
            {
                num = 0;
            }
            
            s.pop();
        }
    }
    
    cout<<num;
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