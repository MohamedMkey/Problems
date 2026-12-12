#include <iostream>
#include <string>          
using namespace std;
string ReadText()
{
    string Text;
    cout << "Enter the Text: ";
    cin >> Text;
    return Text;
}
string Encrypt(string Text)
{
    int TextSize = Text.size();
    for (int i = 0; i < TextSize; i++)
    {
        Text[i] += 2;
    }
    return Text;
}
string Decrypt(string Text)
{
    int TextSize = Text.size();
    for (int i = 0; i < TextSize; i++)
    {
        Text[i] -= 2;
    }
    return Text;
}
int main()
{
    string Text = ReadText();
    cout << "\nText Before Encryption: " << Text << endl;
    cout << "\nText After Encryption: " << Encrypt(Text) << endl;
    cout << "\nText After Decryption: " << Decrypt(Encrypt(Text)) << endl;
    return 0;
}