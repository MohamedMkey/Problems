#include <iostream>
#include <string>
using namespace std;
int main() 
{
    string s; cin>>s;
    long long sum=0, size= s.size();
    for (int i = 0; i < size; i++)
    {
        if (s[i]==',')
        {
            s[i]=' ';
        }
        else if (s[i]==toupper(s[i]))
        {
            s[i]=tolower(s[i]);
        }
        else
        {
            s[i]=toupper(s[i]);
        }
    }
    cout<<s<<endl;
    return 0;
}