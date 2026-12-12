#include <iostream>
#include "clsString.h"

using namespace std;

int main()
{
    clsString string1;
    clsString string2("Mido");
    string1.Value = "Mohamed";
    
    cout << "String1 = " << string1.Value << endl;
    cout << "String2 = " << string2.Value << endl;
    return 0;
}