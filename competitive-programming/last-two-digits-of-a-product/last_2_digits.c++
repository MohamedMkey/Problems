#include <iostream>
using namespace std;
int main()
{
    long long A, B, C, D;
    cin >> A >> B >> C >> D;
    int a = (A % 100), b = (B % 100), c = (C % 100), d = (D % 100);
    long long x = (a * b * c * d) % 100;
    if (x <= 9)
    {
        cout << "0" << x << endl;
    }
    else
    {
        cout << x << endl;
    }
    system("pause");
    return 0;
}