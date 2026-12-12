#include <iostream>
#include<algorithm>
#include <string>
using namespace std;
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int q; cin>>q;
    string s; cin>>s;
    char key[]="PgEfTYaWGHjDAmxQqFLRpCJBownyUKZXkbvzIdshurMilNSVOtec#@_!=.+-*/";
    char original[]="abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
    int n= s.size();
    if (q==1)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j <62 ; j++)
            {
                if (s[i]==original[j])
                {
                    cout<<key[j];
                    break;
                }
                
            }
            
        }
        
    }
    else
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j <62 ; j++)
            {
                if (s[i]==key[j])
                {
                    cout<<original[j];
                    break;
                }
                
            }
            
        }
        
    }
    
    return 0;
}