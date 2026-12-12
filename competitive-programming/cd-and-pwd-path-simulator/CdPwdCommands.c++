#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n; 
    deque<string> s;
    while (n--)
    {
        string ch; cin>>ch;
        if (ch == "cd")
        {
            string cmd; cin>>cmd;
            cmd+="/";
            if (cmd[0]=='/')
            {
                s.clear();
            }
            string dir = "";
            for(auto e : cmd)
            {
                if (e=='/')
                {
                    if (dir==".."&& !s.empty())
                    {
                        s.pop_back();
                    }
                    else if(dir!="")
                    {
                        s.push_back(dir);
                    }
                    dir = "";
                }
                else
                {
                    dir+=e;
                }
                
            }
        }
        else
        {
            cout<<"/";
            for (auto &i : s)
            {
                cout<<i<<"/";
            }
            cout<<"\n";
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