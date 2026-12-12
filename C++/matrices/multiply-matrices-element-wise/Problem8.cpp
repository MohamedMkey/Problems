#include <iostream>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
int MultiOfTwoElements(int arr1[100][100], int arr2[100][100], int row, int col)
{
	return arr1[row][col] * arr2[row][col];
}
void FillMultiArr (int Multi[100][100], int arr1[100][100], int arr2[100][100])
{
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			Multi[i][j] = MultiOfTwoElements(arr1, arr2, i, j);
		}
	}
}
int main()
{
	srand((unsigned)time(NULL));
	int arr1[100][100];
	int arr2[100][100];
	int Results[100][100];
	cout << "The Following is a 3x3 random matrix1:\n";
	MYOp::FillMatrixWithRandomNums(arr1, 3, 3);
	Out::PrintMatrixElements(arr1, 3, 3);
	cout << "\nThe Following is a 3x3 random matrix1:\n";
	MYOp::FillMatrixWithRandomNums(arr2, 3, 3);
	Out::PrintMatrixElements(arr2, 3, 3);
	cout << "\nResults: \n";
	FillMultiArr(Results, arr1, arr2);
	Out::PrintMatrixElements(Results, 3, 3);
	
}