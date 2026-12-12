#include <iostream>
#include <string>
using namespace std;
class clsperson
{
private:
    int _ID = 10;
    string _FirstName;
    string _LastName;

public:
    int GetID()
    {
        return _ID;
    }

    void setFirstName(string FirstName)
    {
        _FirstName = FirstName;
    }
    string GetFirstName()
    {
        return _FirstName;
    }
    __declspec(property(get = GetFirstName, put = setFirstName)) string FirstName;
    void setLastName(string LastName)
    {
        _LastName = LastName;
    }
    string GetLastName()
    {
        return _LastName;
    }

};
int main()
{
    clsperson Person1;
    
    cout << Person1.GetID() << endl;
    Person1.setFirstName("Mohamed");
    cout << Person1.GetFirstName();
    Person1.FirstName = "Mido";
    cout << Person1.FirstName;
    return 0;
}