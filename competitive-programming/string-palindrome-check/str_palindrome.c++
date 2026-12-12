#include <iostream>
#include <algorithm>
#include <string>
using namespace std;
int main() 
{
    string r_s, s; cin>>s;
    long long sum=0, size= s.size();
    r_s=s;
    for (int i = 0; i <= (size-1)/2; i++)
    {
        char temp=r_s[i];
        r_s[i]= r_s[size-i-1];
        r_s[size-i-1]=temp;
    }
    if (s==r_s)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
    return 0;
}