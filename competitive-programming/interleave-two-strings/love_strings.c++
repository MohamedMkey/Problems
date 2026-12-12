#include<iostream>
#include<string>
using namespace std;
int main()
{
    int t; cin>>t;
    while (t)
    {
        string s, d; cin>>s>>d;
        int size1 =s.size(), size2 = d.size();
        if (size1>size2)
        {
            for (size_t i = 0; i < size2; i++)
            {
                cout<<s[i]<<d[i];
            }
            for (size_t i = size2; i < size1; i++)
            {
                cout<<s[i];
            }
        }
        else if (size1<size2)
        {
            for (size_t i = 0; i < size1; i++)
            {
                cout<<s[i]<<d[i];
            }
            for (size_t i = size1; i < size2; i++)
            {
                cout<<d[i];
            }
        }
        else
        {
            for (size_t i = 0; i < size1; i++)
            {
                cout<<s[i]<<d[i];
            }
        }
        cout<<endl;
        t--;
    }
    return 0;
}