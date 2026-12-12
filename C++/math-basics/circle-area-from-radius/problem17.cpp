#include <iostream>
using namespace std;
void ReadRadious(int& r)
{
    cout << "Please enter r: ";
    cin >> r;
}

float area(int r)
{
    float Area = 3.141592 * pow(r, 2);
    return Area;
}
void PrintArea(float Area)
{
    cout << "\nThe area is " << Area << endl;
}
int main()
{
    int r;
    ReadRadious(r);
    PrintArea(area(r));
    return 0;
}