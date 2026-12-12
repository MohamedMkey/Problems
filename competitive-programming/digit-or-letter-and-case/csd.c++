#include <iostream>
using namespace std;
int main()
{
    char X;
    cin >> X;
    int asciX = int(X);
    if (asciX >= 48 && asciX <= 64)
    {
        cout << "IS DIGIT" << endl;
    }
    else
    {
        cout<<"ALPHA"<<endl;
        if (asciX < 97 && asciX > 64)
        {
            cout << "IS CAPITAL" << endl;
        }
        else
        {
            cout << "IS SMALL" << endl;
        }
    }
    system("pause");
    return 0;
}