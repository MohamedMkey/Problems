#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;
void AddArray(int arr[], int num, int& length)
{
    if (length == 0)
    {
        arr[length] = num;
        length++;
    }
    else if (arr[length - 1] != num)
    {
        arr[length] = num;
        length++;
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
    int arr[] = { 10, 10, 10, 50, 50, 100, 100 };
    int n = size(arr);
    int arr2[100];
    cout << "\nArray 1 Elements: ";
    PrintArrayElements(arr, n);
    int length2 = 0;
    CopyArray(arr, arr2, n, length2);
    cout << "\nArray 2 Prime Elements: ";
    PrintArrayElements(arr2, length2);

    return 0;
}