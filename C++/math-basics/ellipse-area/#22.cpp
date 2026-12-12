#include <iostream>
using namespace std;
int main()
{
    float a, b;
    cin >> a >> b;
    const float pi = 3.14;
    float area = pi * ((b * b) / 4) * ((2 * a - b) / (2 * a + b));
    cout << area << endl;
}