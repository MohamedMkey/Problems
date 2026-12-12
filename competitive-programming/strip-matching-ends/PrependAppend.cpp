#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    int n; cin>>n;
    string s; cin>>s;
    deque<char>d;
    for (int i = 0; i < n; i++)
    {
        d.push_back(s[i]);
    }
    while (!d.empty() && ((d.front()=='1'&&d.back()=='0')||(d.front()=='0'&&d.back()=='1')))
    {
        d.pop_back();
        d.pop_front();
        n-=2;
    }
    cout<<n<<endl;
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