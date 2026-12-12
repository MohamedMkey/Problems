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
void AddArray(int arr[], int num, int& length)
{
    arr[length] = num;
    length++;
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
        arr[i] = RandomNumber(1, 100);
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
void CopyArray(int filledarr[], int emptyarr[], int n, int& length)
{
    for (int i = 0; i < n; i++)
    {
        AddArray(emptyarr, filledarr[i], length);
    }
}
int main()
{
    srand((unsigned)time(NULL));
    int n = ReadPositiveNumber("Please enter the number of elements?\n");
    int arr[100], arr2[100];
    FillArray(arr, n);
    cout << "\nArray 1 Elements: ";
    PrintArrayElements(arr, n);
    int length2 = 0;
    CopyArray(arr, arr2, n, length2);
    cout << "\nArray 2 Elements: ";
    PrintArrayElements(arr2, n);

    return 0;
}