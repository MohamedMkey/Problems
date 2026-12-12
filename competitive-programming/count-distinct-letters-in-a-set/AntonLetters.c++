#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    set <char> se;
    string s; getline(cin, s);
    ll uni_count = 0;
    ll size = s.size();
    for (int i = 1; i < size-1; i+=3)
    {
        if ((se.find(s[i])==se.end()) || se.empty())
        {
            se.insert(s[i]);
            uni_count++;
        }
        
    }
    cout<<uni_count;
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