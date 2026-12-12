#include <iostream>
using namespace std;
void ReadNumbers(int& Num1, int& Num2, int& Num3)
{
    cout << "Please enter Num1: ";
    cin >> Num1;
    cout << "Please enter Num2: ";
    cin >> Num2;
    cout << "Please enter Num3: ";
    cin >> Num3;
}
int MaxOf3Nums(int Num1, int Num2, int Num3)
{
    if (Num1 >= Num2 && Num2 >= Num3)
    {
        return Num1;
    }
    else if(Num2 >= Num1 && Num1 >= Num3)
    {
        return Num2;
    }
    else
    {
        return Num3;
    }
}
void PrintResults(int Max)
{
    cout << "\nThe Max Number is: " << Max << endl;
}
int main()
{
    int Num1, Num2, Num3;
    ReadNumbers(Num1, Num2, Num3);
    PrintResults(MaxOf3Nums(Num1, Num2, Num3));
    return 0;
}