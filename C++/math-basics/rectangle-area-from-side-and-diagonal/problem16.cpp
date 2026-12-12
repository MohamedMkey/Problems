#include <iostream>
using namespace std;
void ReadNumbers(int& a, int& d)
{
    cout << "Please enter a: ";
    cin >> a;
    cout << "Please enter d: ";
    cin >> d;
}

float area(int a, int d)
{
    float Area = a * sqrt((d * d) - (a * a));
    return Area;
}
void PrintArea(float Area)
{
    cout << "\nThe area is " << Area << endl;
}
int main()
{
    int a, d;
    ReadNumbers(a, d);
    PrintArea(area(a, d));
    return 0;
}