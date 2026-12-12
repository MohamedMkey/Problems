#include <iostream>
using namespace std;
int main() 
{
    int n,y=0;
    cin>>n;
    int a[n],b[n];
    for (int i = 0; i < n; i++)
    {
        cin>>a[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin>>b[i];
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (a[i]==b[j])
            {
                b[j]=-1;
                y++;
                break;
            }
        }
    }
    (y==n)?cout<<"yes":cout<<"no";
    return 0;
}
//==============================================================================================================
//==============================================================================================================
//==============================================================================================================
// #include <iostream>
// #include <algorithm> // المكتبة دي عشان نستخدم دالة sort
// using namespace std;

// int main() 
// {
//     int n;
//     cin >> n;
//     int a[n], b[n];
    
//     for (int i = 0; i < n; i++) cin >> a[i];
//     for (int i = 0; i < n; i++) cin >> b[i];

//     // بنرتب المصفوفتين من الصغير للكبير
//     sort(a, a + n);
//     sort(b, b + n);

//     // بنمشي بـ Loop واحدة نقارنهم
//     bool is_perm = true;
//     for (int i = 0; i < n; i++) 
//     {
//         if (a[i] != b[i]) 
//         {
//             is_perm = false; // لو في رقم اختلف، يبقى مش Permutation
//             break;
//         }
//     }

//     if (is_perm) cout << "yes\n";
//     else cout << "no\n";

//     return 0;
// }