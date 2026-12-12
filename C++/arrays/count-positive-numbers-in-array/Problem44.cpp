#include <iostream>
#include <cstdlib>
using namespace std;
int ReadPositiveNumber(string Message)
{
    int Number = 0;
    do
    {
        cout << Message << endl;
        cin >> Number;
    } while (Number <= 0);

    return Number;
}
int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}
void FillArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        arr[i] = RandomNumber(-100, 100);
    }
}
void PrintArrayElements(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
int CountPositveNums(int arr1[], int n)
{
    int PositveCount = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr1[i] > 0 )
            PositveCount++;
    }
    return PositveCount;
}
int main()
{
    srand((unsigned)time(NULL));
    int n = ReadPositiveNumber("Please enter the number of elements?\n");
    int arr[100];
    FillArray(arr, n);
    cout << "\nArray Elements: ";
    PrintArrayElements(arr, n);
    cout << "\nPositve Numbers Count is: " << CountPositveNums(arr, n);
    return 0;
}