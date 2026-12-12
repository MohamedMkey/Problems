#include <iostream>
#include <cstdlib>
using namespace std;
enum enYesOrNO { No = 0, Yes = 1};
int ReadNumber(string Message)
{
    int Number = 0;
    cout << Message << endl;
    cin >> Number;
    return Number;
}
int Read0Or1(string Message)
{
    int Number = 0;
    do
    {
        cout << Message << endl;
        cin >> Number;
    } while (Number < 0 || Number > 1);
    return Number;
}
enYesOrNO AddOrNot(int addNot)
{
    if (addNot == 1)
    {
        return enYesOrNO::Yes;
    }
    else
    {
        return enYesOrNO::No;
    }
}
void AddArray(int arr[], int num, int& length)
{
    arr[length] = num;
    length++;
}
void PrintArrayElements(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
int main()
{
    srand((unsigned)time(NULL));
    int arr[100];
    arr[0] = ReadNumber("Please enter a number? ");
    int length = 1;
    int addNot = Read0Or1("Do you want to add more numbers? [0]:No, [1]:Yes?");
    while (AddOrNot(addNot)==enYesOrNO::Yes)
    {

        int number = ReadNumber("Please enter a number? ");
        AddArray(arr, number, length);
        addNot = Read0Or1("Do you want to add more numbers? [0]:No, [1]:Yes?");
    }
    cout << "\nArray Length: "<<length<<"\n";
    cout << "\nArray Elements: ";
    PrintArrayElements(arr, length);
    
    return 0;
}