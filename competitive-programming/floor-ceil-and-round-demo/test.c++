#include <iostream>
#include<cmath>
using namespace std;
int main() 
{
    double x, y, floor, ceil, dis;
    cin>>x>>y;
    floor=int(x/y);
    ceil=floor +1;
    dis= (x/y)-floor;
    // cout.precision(2);
    if (fmod(x, y)!=0)
    {
        cout<<"floor "<<x<<" / "<<y<<" = "<<floor<<endl;
        cout<<"ceil "<<x<<" / "<<y<<" = "<<ceil<<endl;
        if (dis<0.5)
        {
            cout<<"round "<<x<<" / "<<y<<" = "<<floor<<endl;
        }
        else
        {
            cout<<"round "<<x<<" / "<<y<<" = "<<ceil<<endl;
        }
    }
    else{
        floor=ceil=int(x/y);
        cout<<"floor "<<x<<" / "<<y<<" = "<<floor<<endl;
        cout<<"ceil "<<x<<" / "<<y<<" = "<<ceil<<endl;
        cout<<"round "<<x<<" / "<<y<<" = "<<floor<<endl;
    }
    return 0;
} *