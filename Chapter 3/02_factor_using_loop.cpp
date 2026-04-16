#include <iostream>
using namespace std;
int main()
{
    int n;
    int f = 0;
    cout << "Enter a Number :" << endl;
    cin >> n;
    // for (int i = 0; i < (n - 1); i++)
    // {
    //     if (n % (i + 1) == 0)
    //     {
    //         f = i + 1;
    //     }
    // }
    // cout << f << endl;

    for (int i = n / 2; i > 0; i++)
    {
        if (n % i == 0)
        {
            f = i;
            break;
        }
    }
    cout << f << endl;
}