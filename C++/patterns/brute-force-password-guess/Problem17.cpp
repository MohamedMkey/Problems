#include <iostream>
#include <string>          
using namespace std;
string ReadPassword()
{
    string Pass;
    cout << "Enter the Password: ";
    cin >> Pass;
    return Pass;
}
void GuessPassword(string Password)
{
    string word = "";
    int Trial = 0;
    for (char i = 'A'; i <= 'Z'; i++)
    {
        for (char j = 'A'; j <= 'Z'; j++)
        {
            for (char k = 'A'; k <= 'Z'; k++)
            {
                word += i;
                word += j;
                word += k;
                Trial++;
                cout << "\nTrial [" << Trial << "]: " << word << endl;
                if (Password == word)
                {
                    cout << "\nPassword is " << word << endl;
                    cout << "\nFound after " << Trial<<" Trial(S)" << endl;
                    return;
                }
                word = "";
            }
        }
    }
}
int main()
{
    GuessPassword(ReadPassword());
    return 0;
}