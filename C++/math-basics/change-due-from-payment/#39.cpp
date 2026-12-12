#include <iostream>
using namespace std;
int main()
{
    float totalbill, cashpaid;
    cin >> totalbill >> cashpaid;
    float reminder = cashpaid-totalbill;
    cout << reminder << endl;
}