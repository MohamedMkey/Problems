#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main() 
{
    string s,x,y,small="{"; cin>>s;
    long long size= s.size();
    
    for (int i = 1; i < size; i++)
    {   

        x = s.substr(0, i);
        y = s.substr(i, size-i);
        sort(x.begin(), x.end());
        sort(y.begin(), y.end());
        string s2=x+y;
        if (s2<small)
        {
            small = s2;
        }
        
    }
    if (size==1)
        cout<<s;
    else
        cout<<small<<endl;
    return 0;
}