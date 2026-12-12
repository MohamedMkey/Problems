#include <iostream>
#include <string>
using namespace std;
int ReadNumber()
{
    int Num;
    cout << "please enter a number? " << endl;
    cin >> Num;
    return Num;
}
float CalculateHalfNumber(int Num)
{
    float HalfNum;
    HalfNum = (float) Num / 2;
    return HalfNum;
}
void printResults(int Num)
{
    string Result = "Half of " + to_string(Num) + " is " + to_string(CalculateHalfNumber(Num));
    cout << endl << Result << endl;
}
int main()
{
    printResults(ReadNumber());
    return 0;
}