#include <iostream>
#include<algorithm>
#include <string>
#include <vector>
using namespace std;
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string s; cin>>s;
    int cost=0, num[26], count=0;
    vector <int>idx;
    int n = s.size();
    for (size_t i = 0; i < 26; i++)
    {
        cin>>num[i];
    }
    for (size_t i = 0; i < n; i++)
    {
        if (s[i]=='?')
        {
            count++;
            idx.push_back(i);
        }
    }
    for (size_t i = 0; i < count; i++)
    {
        int index = idx[i];
        int small=1e9;
        string small_str="{";
        for (size_t j = 0; j <26 ; j++)
        {
            if (idx[i+1]==index+1)
            {
                for (size_t k = 0; k < 26; k++)
                {
                    s[index+1]=char(k+'a');
                    if ((abs(num[s[index-1]-'a']-num[j])+abs(num[j]-num[s[index+1]-'a']))<small)
                    {
                        small=(abs(num[s[index-1]-'a']-num[j])+abs(num[j]-num[s[index+1]-'a']));
                        s[index]=char(j+'a');
                    }
                }
            }
            else
            {
                if ((abs(num[s[index-1]-'a']-num[j])+abs(num[j]-num[s[index+1]-'a']))<small)
                {
                    small=(abs(num[s[index-1]-'a']-num[j])+abs(num[j]-num[s[index+1]-'a']));
                    s[index]=char(j+'a');
                }
            }
        }
        
    }
    for (size_t i = 1; i < n; i++)
    {
        cost+=abs(num[s[i-1]-'a']-num[s[i]-'a']);
    }
    cout<<cost<<endl;
    cout<<s<<endl;
    return 0;
}