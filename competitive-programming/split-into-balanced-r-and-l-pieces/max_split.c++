#include <iostream>
#include<algorithm>
#include <string>
using namespace std;
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int c=0, r=0, l=0, p[1000]={0};
    string s; cin>>s;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i]=='R')
        {
            r++;
        }
        else if (s[i]=='L')
        {
            l++;
        }
        if (l==r)
        {
            c++;
            p[c]=i+1;
        }
    }
    cout<<c<<endl;
    for (int i = 0; i < c; i++)
    {
        for (int j = p[i]; j < p[i+1]; j++)
        {
            cout<<s[j];
        }
        cout<<endl;
    }
    return 0;
}