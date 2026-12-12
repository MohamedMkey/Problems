#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n ; cin>>n;
    vector<string> c1;
    vector<string> v1;
    vector<string> e1;
    for (ll i = 0; i < n; i++)
    {
        string s; cin>>s;
        if (s=="define"||s=="print"|| s=="read")
        {
            c1.push_back(s);
            string s2; cin>>s2;
            v1.push_back(s2);
        }
        else
        {
            e1.push_back(s);
        }
        
    }
    ll m ; cin>>m;
    vector<string> c2;
    vector<string> v2;
    vector<string> e2;
    for (ll i = 0; i < m; i++)
    {
        string s; cin>>s;
        if (s=="define"||s=="print" || s=="read" )
        {
            c2.push_back(s);
            string s2; cin>>s2;
            v2.push_back(s2);
        }
        else
        {
            e2.push_back(s);
        }
        
    }
    if (m!=n||c1!=c2 ||v1.size()!=v2.size())
    {
        cout<<"NO\n";
        return;
    }
    
    map<string, string> m1, m2;
    for (ll i = 0; i < v1.size(); i++)
    {
        if (m1.count(v1[i]) && m1[v1[i]]!= v2[i] || m2.count(v2[i]) && m2[v2[i]]!= v1[i])
        {
            cout<<"NO\n";
            return;
            /* code */
        }
        
        m1[v1[i]] = v2[i];
        m2[v2[i]] = v1[i];
    }
    for(auto& str : e1)
    {
        string tstr = str;
        str = "";
        string s3 = "";
        for (ll i = 0; i < tstr.size(); i++)
        {
            if (islower(tstr[i]))
            {
                s3 += tstr[i];
            }
            else
            {
                if (m1.find(s3)!=m1.end())
                {
                    str+=m1[s3];
                }
                else
                {
                    str+=s3;
                }
                str+=tstr[i];
                s3 = "";
            }
            
        }
        if (!s3.empty())
        {
            if (m1.find(s3)!=m1.end())
            {
                str+=m1[s3];
            }
            else
            {
                str+=s3;
            }
        }
        
    }
    if (c1==c2 && (e2==e1)) 
    {
        cout<<"YES\n";
    }
    else
    {
        cout<<"NO\n";
        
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