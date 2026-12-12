// problem20.cpp : This file contains the 'main' function. Program execution begins and ends there.
#include <iostream>
using namespace std;
void ReadA(int& A)
{
    cout << "Please enter A: ";
    cin >> A;
}

float area(int A)
{
    float Area = 3.141592 * pow(A, 2) / 4;
    return Area;
}
void PrintArea(float Area)
{
    cout << "\nThe area is " << Area << endl;
}
int main()
{
    int A;
    ReadA(A);
    PrintArea(area(A));
    return 0;
}