#include <iostream>
#include <string>
#include <vector>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
vector <string> SplitString(string s1, string delim = " ")
{
	short pos = 0;
	string Word;
	vector <string> Words;
	while ((pos = s1.find(delim)) != std::string::npos)
	{
		Word = s1.substr(0, pos);
		if (Word != "")
		{
			Words.push_back(Word);
		}
		s1.erase(0, pos + delim.length());
	}
	if (s1 != "")
	{
		Words.push_back(s1);
	}
	return Words;
}
int main()
{
	vector <string> Words = SplitString(in::ReadString());
	int Tokens = Words.size();
	cout << "Tokens = " << Tokens << endl;
	for (string e : Words)
	{
		cout << e << endl;
	}
}