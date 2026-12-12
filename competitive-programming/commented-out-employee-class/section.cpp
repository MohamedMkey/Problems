// #include <iostream>
// using namespace std;
// class employee
// {
//     public:
//         string name;
//         int id;
//         float salary;
// };
// int main()
// {
//     employee emp1;
//     employee emp2;
//     employee emp3;
//     emp1.id = 10;
//     emp1.name = "mo";
//     emp1.salary = 21.15 ;
//     return 0;
// }

#include <iostream>
using namespace std;
class BankAccount
{
private:
    string acc_num;
    int balance;

    public:
    void withdraw(int amount, string account)
    {
        
    }
    void deposit(int amount, string account)
    {

    }
    void balance ()
    {
        cout<<balance<<endl;
    }
};
int main()
{
    BankAccount me;
    me.balance();
    return 0;
}

