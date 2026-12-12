#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    ll n; cin>>n;
    stack<string> s;
    bool valid = 1;
    ll cnt = 0;
    ll m = n;
    while (n--)
    {
        cnt++;
        string x; cin>>x;
        if ((cnt==m&&x!="EndHeader")||(cnt!=m&&x=="EndHeader")||(cnt==1&&x!="Header")||(cnt!=1&&x=="Header"))
        {
            valid = 0;
        }
        if(x.substr(0,3)=="End"&&s.empty())
        valid = 0;
        if (!s.empty())
        {
            string end = "End"+s.top();
            if(x==(end))
            {
                s.pop();
            }
            else if(x !=(end) && x.substr(0,3)=="End" )
            {
                valid = 0;
                s.push(x);
            }
            else
            {
                s.push(x);
                
            }
            
        }
        else
        {
            if (x.substr(0,3)=="End")
            {
                valid = 0;
            }
            
            s.push(x);
        }
        
    }
    if (valid)
    {
        cout<<"ACC";
        
    }
    else
    {
        cout<<"WA";
        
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