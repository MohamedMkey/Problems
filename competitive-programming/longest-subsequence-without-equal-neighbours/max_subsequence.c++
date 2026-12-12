#include <iostream>
#include <string>
using namespace std;
int main() 
{
    int n,max_sub; cin>>n;
    string s; cin>>s;
    max_sub=n;
    for (int i = 0; i < n-1; i++)
    {
        if (s[i]==s[i+1])
        {
            max_sub--;
        }
    }
    cout<<max_sub<<endl;
    return 0;
}