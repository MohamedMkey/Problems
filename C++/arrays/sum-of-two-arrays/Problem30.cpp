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
void Sum2Arrays(int arr1[], int arr2[], int sumarr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        sumarr[i] = arr1[i] + arr2[i];
    }
}
int main()
{
    srand((unsigned)time(NULL));
    int n = ReadPositiveNumber("Please enter the number of elements?\n");
    int arr[100], arr2[100], sumarr[100];
    FillArray(arr, n);
    cout << "\nArray 1 Elements: ";
    PrintArrayElements(arr, n);
    FillArray(arr2, n);
    cout << "\nArray 2 Elements: ";
    PrintArrayElements(arr2, n);
    Sum2Arrays(arr, arr2, sumarr, n);
    cout << "\nSum of Array 1 & Array 2 Elements: ";
    PrintArrayElements(sumarr, n);
    return 0;
}