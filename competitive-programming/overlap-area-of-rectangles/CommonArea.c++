#include <bits/stdc++.h>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
int i = 0;
void code()
{
    i++;
    int n; cin>>n;
    vector<int> minx , maxx; 
    vector<int> miny , maxy; 
    for (int i = 0; i < n; i++)
    {
        int x,y,x1,y1; cin>>x>>y>>x1>>y1;
            maxx.push_back(max({x,x1}));
            minx.push_back(min({x,x1}));
            maxy.push_back(max({y,y1}));
            miny.push_back(min({y,y1}));
    }
    int minxx = *max_element(minx.begin(), minx.end()), maxxx = *min_element(maxx.begin(), maxx.end());
    int minyy = *max_element(miny.begin(), miny.end()), maxyy = *min_element(maxy.begin(), maxy.end());
    ll xaxeslen =max(maxxx-minxx, 0);
    ll yaxeslen =max(maxyy-minyy, 0);
    cout<<"Case #"<<i<<": "<<(xaxeslen*yaxeslen)<<endl;
}
int main() 
{
    fastcode
    ll t = 1;
    cin >> t;
    while (t--)
    {
    code();
    }
    return 0;
}