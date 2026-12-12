#include <iostream>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
int CountN(int arr1[100][100], int rows, int col, int Num)
{
	int count = 0;
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < col; j++)
		{
			if ( arr1[i][j] == Num)
			{
				count++;
			}
		}
	}
	return count;
}

int main()
{
	srand((unsigned)time(NULL));
	int arr1[100][100];
	cout << "The Following is a 3x3 random matrix1:\n";
	MYOp::FillMatrixWithRandomNums(arr1, 3, 3);
	Out::PrintMatrixElements(arr1, 3, 3);
	int num = in::ReadIntegerNumber();
	
	cout << "\nNumber "<< num <<" count in matrix is "<< CountN(arr1, 3, 3, num)<<"\n";

}