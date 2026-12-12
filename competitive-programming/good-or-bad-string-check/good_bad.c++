#include <iostream>
#include <string>
using namespace std;
int main() 
{
    int t; cin>>t;
    while (t)
    {
        int count=0;
        string s; cin>>s;
        long long sum=0, size= s.size();
        for (int i = 0; i < size; i++)
        {
            if (s[i]=='1')
            {
                if (s[i+1]=='0'&&s[i+2]=='1')
                {
                    cout<<"Good"<<endl;
                    count=1;
                    break;
                }
            }
            else
            {
                if (s[i+1]=='1'&&s[i+2]=='0')
                {
                    cout<<"Good"<<endl;
                    count=1;
                    break;
                }
            }
            
        }
        if (count==0)
        {
            cout<<"Bad"<<endl;
        }
        t--;
    }
    return 0;
}