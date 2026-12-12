#pragma once
#include <iostream>
#include<iomanip>
using namespace std;

namespace Out
{

    void PrintArrayElements(int arr[], int n)
    {
        for (int i = 0; i < n; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    
    void PrintMatrixElements(int arr[100][100], int Rows, int Columns)
    {
        for (int i = 0; i < Rows; i++)
        {
            for (int j = 0; j < Columns; j++)
            {
                cout << setw(3) << arr[i][j]<<"   ";
            }
            cout << endl;
        }
    }

}