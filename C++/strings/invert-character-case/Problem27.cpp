#include <iostream>
#include <string>
#include "Inputs.h"
#include "Operations.h"
#include "Outputs.h"
using namespace std;
char ReadChar()
{
	char Ch1;
	cout << "Please Enter a Character?\n";
	cin >> Ch1;
	return Ch1;
}
char InvertCharacter(char Ch)
{
	return (isupper(Ch)) ? tolower(Ch) : toupper(Ch);
}
int main()
{
	char Ch = InvertCharacter(ReadChar());
	cout << "\nChar after inverting case: \n" << Ch;
}