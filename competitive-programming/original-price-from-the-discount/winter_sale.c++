#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double x, p, y;
    cin >> x >> p;
    y = (p / (1 - (x / 100)));
    cout << fixed << setprecision(2) << y << endl;
    return 0;
}