#include <iostream>
#include<algorithm>
#include <string>
using namespace std;
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    string s, temp="", keys[5]={"username: ", "pwd: ", "profile: ", "role: ", "key: "}; cin>>s;
    s+='&';
    n= s.size();
    int k=0;
    for (int i = 0; i < n; i++)
    {
        if (s[i]=='=')
        {
            for (int j = i+1; j < n; j++)
            {
                if (s[j]=='&')
                {
                    break;
                }
                temp+=s[j];
            }
            cout<<keys[k]<<temp<<endl;
            k++;
            temp="";
        }
        
    }
    return 0;
}