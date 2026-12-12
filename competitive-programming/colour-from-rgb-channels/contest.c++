#include <bits/stdc++.h>
using namespace std;
int main()
{
    int R, B, G;
    cin >> R >> G >> B;
    if (R <= 255 && R > 0 && B == 0 && G == 0)
    {
        cout << "RED";
    }
    else if (B <= 255 && B > 0 && R == 0 && G == 0)
    {
        cout << "BLUE";
    }
    else if (G <= 255 && R == 0 && G > 0 && B == 0)
    {
        cout << "GREEN";
    }
    else if (B == 0 && R > 0 && G > 0 && G <= 255 && R <= 255)
    {
        cout << "YELLOW";
    }
    return 0;
}