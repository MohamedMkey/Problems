#include <iostream>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
int SumOfMatrix(int arr1[100][100])
{
	int sumi = 0;
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			sumi += arr1[i][j];
		}
	}
	return sumi;
}
int main()
{
	srand((unsigned)time(NULL));
	int arr1[100][100];
	cout << "The Following is a 3x3 random matrix1:\n";
	MYOp::FillMatrixWithRandomNums(arr1, 3, 3);
	Out::PrintMatrixElements(arr1, 3, 3);
	cout << "\nSum of Matrix1 is:  " << SumOfMatrix(arr1) << "\n";
	
}