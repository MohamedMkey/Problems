#include <iostream>
using namespace std;
int main()
{
    char X;
    cin >> X;
    int asciX = X;
    if (asciX >= 65 && asciX < 97)
    {
        asciX += 32;
        X = asciX;
        cout << X << endl;
    }
    else if (asciX >= 97 && asciX < 123)
    {
        asciX -= 32;
        X = asciX;
        cout << X << endl;
    }
    else
    {
        cout << X << " isn't a letter" << endl;
    }
    system("pause");
    return 0;
}