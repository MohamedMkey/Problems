#include <iostream>
using namespace std;
int main() 
{
    long long X;
    long long Y;
    cin >> X >> Y;
    long long summation_result = X + Y;
    long long multiplication_result = X * Y;
    long long subtraction_result = X - Y;
    cout << X <<" + " << Y << " = " << summation_result << endl;
    cout << X <<" * " << Y << " = " << multiplication_result << endl;
    cout << X <<" - " << Y << " = " << subtraction_result << endl;
    return 0;
}