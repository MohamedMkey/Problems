#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cmath>
#include <set>
#include <map>
#include <queue>
#include <stack>
#include <deque>
#include <utility>
#include <numeric>
#include <iomanip>
#define ll long long
#define fastcode ios::sync_with_stdio(false),cout.tie(NULL),cin.tie(0);
using namespace std;
void code()
{
    double a, b, c; cin >> a>>b>>c;
    if(a+b>c&&b+c>a&&a+c>b)
    {
        cout<<"Valid\n";
        double s = (a+b+c)/2;
        double area = sqrt(s*(s-a)*(s-b)*(s-c));
        cout<<fixed<<setprecision(6)<<area;
    }
    else
    {
        
        cout<<"Invalid";
    }
    
}
int main() 
{
    fastcode
    ll t = 1;
    //cin >> t;
    while (t--)
    {
    code();
    }
    return 0;
}