#include <iostream>
#include <string>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
void PrintFirstLetters(string s)
{
	cout << "\nFirst letters of this string: \n";
	for (int i = 0; i < s.size(); i++)
	{
		if ((i == 0 && s[i] != ' ') || s[i - 1] == ' ')
		{
			cout << s[i] << endl;
		}
	}
}
int main()
{
	PrintFirstLetters(in::ReadString());
}