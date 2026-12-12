// problem2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;
string read_name()
{
    string Name;
    cout << "Please enter your name? " << endl;
    getline(cin, Name);
    return Name;
}
void printname(string name)
{
    cout << "\nYour name is: " << name << endl;
}
int main()
{
    printname(read_name());
    return 0;
}