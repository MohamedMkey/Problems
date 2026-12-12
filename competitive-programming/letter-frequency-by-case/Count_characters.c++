#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    string n; cin>>n;
    vector<int> v (28);
    vector<int> v1 (28);
    for (int i = 0; i < n.size(); i++)
    {
        if (isupper(n[i]))
        {
            v[n[i]-'A']++;
        }
        else
        {
            v1[n[i]-'a']++;
        }
    }
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i]!=0)
        {
            cout<<char('A'+i)<<" "<<v[i]<<endl;
        }
        
    }
    for (int i = 0; i < v1.size(); i++)
    {
        if (v1[i]!=0)
        {
            cout<<char('a'+i)<<" "<<v1[i]<<endl;
        }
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