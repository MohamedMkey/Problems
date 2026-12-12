#include <iostream>
using namespace std;
void ReadDiagonal(int& D)
{
    cout << "Please enter r: ";
    cin >> D;
}

float area(int D)
{
    float Area = 3.141592 * pow(D, 2) / 4;
    return Area;
}
void PrintArea(float Area)
{
    cout << "\nThe area is " << Area << endl;
}
int main()
{
    int D;
    ReadDiagonal(D);
    PrintArea(area(D));
    return 0;
}