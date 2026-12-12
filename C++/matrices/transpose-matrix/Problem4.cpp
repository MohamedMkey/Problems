#include <iostream>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
void FillTransposedMatrix(int arr[100][100], int TransposedMatrix[100][100], int Rows, int Col)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Col; j++)
		{
			TransposedMatrix[j][i] = arr[i][j];
		}
	}
}
int main()
{
	srand((unsigned)time(NULL));
	int arr[100] [100];
	int TransposedMatrix[100][100];
	cout << "The Following is a 3x3 ordered matrix:\n";
	MYOp::FillMatrixWithOrderedNums(arr, 3, 3);
	Out::PrintMatrixElements(arr, 3, 3);
	FillTransposedMatrix(arr, TransposedMatrix, 3, 3);
	cout << "\nThe Following is a transposed matrix:\n";
	Out::PrintMatrixElements(TransposedMatrix, 3, 3);
	
}