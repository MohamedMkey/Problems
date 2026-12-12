#include <iostream>  
using namespace std;
int MyCeil(float Number)
{
    int IntPart;
    IntPart = int(Number);
    if (Number == IntPart)
    {
        return IntPart;
    }
    if (Number > 0)
        return ++IntPart;
    else
        return IntPart;
}
float ReadNumber()
{
    float Number;
    cout << "Please enter a float number? ";
    cin >> Number;

    return Number;
}
int main()
{
    float Number = ReadNumber();
    cout << "My Ceil Result : " << MyCeil(Number) << endl;

    cout << "C++ Ceil Result: " << ceil(Number) << endl;

    return 0;
}