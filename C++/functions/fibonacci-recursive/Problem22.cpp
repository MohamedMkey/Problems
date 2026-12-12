#include <iostream>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
void PrintFibonnaci(int n, int fib1, int fib2)
{
	if (n > 0 )
	{
		int feb3 = fib1 + fib2;
		fib1 = fib2;
		cout << fib2 << "    ";
		fib2 = feb3;
		PrintFibonnaci(n - 1, fib1, fib2);
	}
}
int main()
{
	PrintFibonnaci(15, 0, 1);
}