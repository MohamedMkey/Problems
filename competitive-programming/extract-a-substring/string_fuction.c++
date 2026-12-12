#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
string substr(string str, int l, int r)
{
    string sub = "";
    for (size_t i = l-1; i <r ; i++)
    {
        sub += str[i];
    }
    return sub;
}
int main()
{
    int n, q; cin>>n>>q;
    string s; cin>>s;
    while (q)
    {
        string fun; cin>>fun;
        if (fun =="substr")
        {
            int l=0, r=0; cin>>l>>r;
            int minl=min(l, r);
            int maxr=max(l, r);
            cout<<substr(s, minl, maxr)<<endl;
        }
        else if (fun=="sort")
        {
            int l=0, r=0; cin>>l>>r;
            int minl=min(l, r);
            int maxr=max(l, r);
            sort(s.begin()+minl-1, s.begin()+maxr);
        }
        else if (fun =="pop_back")
        {
            s.pop_back();
        }
        else if (fun == "back")
        {
            cout<<s[s.size()-1]<<endl;
        }
        else if (fun =="reverse")
        {
            int l=0, r=0; cin>>l>>r;
            int minl=min(l, r);
            int maxr=max(l, r);
            reverse(s.begin()+minl-1, s.begin()+maxr);
        }
        else if (fun == "front")
        {
            cout<<s[0]<<endl;
        }
        else if (fun == "push_back")
        {
            char i; cin>>i;
            s.push_back(i);
        }
        else if (fun =="print")
        {
            int pos; cin>> pos;
            cout<<s[pos-1]<<endl;
        }
        q--;
    }
    return 0;
}