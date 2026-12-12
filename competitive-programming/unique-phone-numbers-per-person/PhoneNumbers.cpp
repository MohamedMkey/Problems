#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    map <string, set<string> > m;
    for (int i = 0; i < n; i++)
    {
        string str; cin>>str;
        ll numcount; cin>>numcount;
        for (int j = 0; j < numcount; j++)
        {
            string num; cin>>num;
            m[str].insert(num);
        }
    }
    cout<<m.size()<<endl;
    for (auto i = m.begin(); i != m.end(); i++)
    {
        cout<<i->first<<" ";
        vector <string> v;
        for(auto it = i->second.begin(); it != i->second.end(); it++)
        {
            bool IsValid = 1;
            for(auto it2 = i->second.begin(); it2 != i->second.end(); it2++)
            {
                ll s1 = it->size();
                ll s2 = it2->size();
                if (it==it2)
                {
                    continue;
                }  
                if (s2>s1)
                {
                    if (it2->substr(s2-s1)==*it)
                    {
                        IsValid=0;
                    }
                }
            }
            if (IsValid)
            {
                v.push_back(*it);
            }
        }
        cout<< v.size()<<" ";
        for(string e: v)
        {
            cout<< e <<" ";
        }
        cout<<endl;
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