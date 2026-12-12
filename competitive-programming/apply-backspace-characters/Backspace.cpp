#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    stack <char> s;
    string str; cin>>str;
    int n = str.size();
    for (int i = 0; i < n; i++)
    {
        if (str[i] >= 'a'&&str[i] <= 'z')
        {
            s.push(str[i]);
        }
        else
        {
            if(!s.empty())
                s.pop();
        }
    }
    int size = s.size();
    
    stack <char> r;
    for(int i = 0; i < size; i++)
    {
        r.push(s.top());
        s.pop();
    }
    for(int i = 0; i < size; i++)
    {
        cout<<r.top();
        r.pop();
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