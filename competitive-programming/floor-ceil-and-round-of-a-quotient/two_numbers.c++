#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    double A, B;
    cin >> A >> B;
    double num = A / B;
    cout << "floor " << A << " / " << B << " = " << floor(num) << endl;
    cout << "ceil " << A << " / " << B << " = " << ceil(num) << endl;
    cout << "round " << A << " / " << B << " = " << round(num) << endl;
    system("pause");
    return 0;
}