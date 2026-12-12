// #include <bits/stdc++.h>
// #define ll long long
// #define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
// using namespace std;
// void code()
// {
//     ll n, x, y; cin>>n>>x>>y;
//     vector<ll>v(n);
//     for (int i = 0; i < n; i++)
//     {
//         cin>>v[i];
//     }
//     ll num = 0;
//     ll g= __gcd(x, y);
//     for (int i = 0; i < n; i++)
//     {
//         if (abs(v[i]-i-1)%g==0)
//         {
//             num++;
//         }
//     }
//     if (num == n)
//     {
//         cout<<"Yes\n";
//     }
//     else
//     {
//         cout<<"No\n";
//     }
    
// }
// int main() 
// {
//     fastcode
//     ll t = 1;
//     cin >> t;
//     while (t--)
//     {
//     code();
//     }
//     return 0;
// }
// #include <bits/stdc++.h>
// #define ll long long
// #define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
// using namespace std;
// void code()
// {
//     ll n; cin>>n;
//     bool y = 1;
//     ll remind=0;
//     for (int i = 0; i < n; i++)
//     {
//         ll x; cin>>x;
//         x+=remind;
//         if (x>i+1)
//         {
//             remind=(x-(i+1));
//         }
//         else if ((x<i+1))
//         {
//             y=0;
//         }
//         else 
//         {
//             remind = 0;
//         }
//     }
//     if (y )
//     {
//         cout<<"Yes"<<endl;
//     }
//     else
//         cout<<"No\n";
    
// }
// int main() 
// {
//     fastcode
//     ll t = 1;
//     cin >> t;
//     while (t--)
//     {
//     code();
//     }
//     return 0;
// }
// #include <bits/stdc++.h>
// #define ll long long
// #define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
// using namespace std;
// void code()
// {
//     int n; cin>>n;
//     string s; cin>>s;
//     int time=0;
//     float mline = 0;
//     int line = 0;
//     for (int i = 0; i < n; i++)
//     {
//         if (s[i] == '#')
//         {
//             line++;
//         }
//         else
//         {
//             line = 0;
//         }
//         if(line>mline)
//         {    
//             mline = line;
//         }
//     }
//     if (mline>2)
//     {
//         time = ceil(mline/2.0);
//     }
//     else if(mline<=2&&mline>0)
//     {
//         time = 1;
//     }
    
//     cout<<time<<endl;
// }
// int main() 
// {
//     fastcode
//     ll t = 1;
//     cin >> t;
//     while (t--)
//     {
//     code();
//     }
//     return 0;
// }