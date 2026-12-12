#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    double A, B, C, D;
    cin >> A >> B >> C >> D;
    if (B * log(A) > D * log(C))
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
    system("pause");
    return 0;
}