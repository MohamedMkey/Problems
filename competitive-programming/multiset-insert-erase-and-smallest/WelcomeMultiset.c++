#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
multiset <int> ms;
void code()
{
    int ch; cin>>ch;
    if (ch == 1)
    {
        int x; cin>>x;
        ms.insert(x);
    }
    else if (ch == 2 )
    {
        int x; cin>>x;
        if (!ms.empty())
        {
            auto it = ms.find(x);
            if (it != ms.end())
            {
                ms.erase(it);
            }
            
        }
        
    }
    else if(ch == 3)
    {
        if (!ms.empty())
        {
            auto it = ms.begin();
            cout<<*it<<endl;
        }
        else
        {
            cout<<"It is Just EMPTY\n";
        }
        
    }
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