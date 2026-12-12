#include <iostream>
using namespace std;
void ReadNumbers(int& Mark1, int& Mark2, int& Mark3)
{
    cout << "Please enter Num1: ";
    cin >> Mark1;
    cout << "Please enter Num2: ";
    cin >> Mark2;
    cout << "Please enter Num3: ";
    cin >> Mark3;
}
int SumOf3Numbers(int Mark1, int Mark2, int Mark3)
{
    return Mark1 + Mark2 + Mark3;
}
float CalculateAverage(int Mark1, int Mark2, int Mark3)
{
    return (float)SumOf3Numbers(Mark1, Mark2, Mark3) / 3;
}
void PrintResults(int Average)
{
    cout << "\nThe Average is: " << Average << endl;
}
int main()
{
    int Mark1, Mark2, Mark3;
    ReadNumbers(Mark1, Mark2, Mark3);
    PrintResults(CalculateAverage(Mark1, Mark2, Mark3));
    return 0;
}