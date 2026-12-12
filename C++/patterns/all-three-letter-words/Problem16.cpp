#include <iostream>
#include <string>          
using namespace std;
void PrintWordsFromAAAtoZZZ()
{
    
    for (char i = 'A'; i <= 'Z'; i++)
    {
        for (char j = 'A'; j <= 'Z'; j++)
        {
            for (char k = 'A'; k <= 'Z'; k++)
            {
                cout<< i << j << k;
                cout << endl;
            }
        }
        cout << "\n-----------------------------------------\n";
    }
}
int main()
{
    PrintWordsFromAAAtoZZZ();
    return 0;
}