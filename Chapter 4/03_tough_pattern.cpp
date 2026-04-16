#include <iostream>
using namespace std;

int fact(int m)
{//factorial
    int f = 1;
    for (int i = 1; i <= m; i++)
    {
        f *= i;
    }
    return f;
}

int ncr(int n, int r)
{//nCr
    return fact(n) / (fact(r) * fact(n - r));
}

int main()
{
    /*this pattern
     *
     * *
     * * *
     * * * *
     * * * * *
     */
    // int x;
    // cout << "Enter the number :" << endl;
    // cin >> x;

    // for (int i = 0; i < x; i++)
    // {
    //     for (int j = 0; j < x-i; j++)
    //     {
    //         cout << "  ";
    //     }
    //     for (int j = 0; j < i + 1; j++)
    //     {
    //         cout << "* ";
    //     }
    //     cout << "" << endl;
    // }
    int x;
    cout << "Enter the number :" << endl;
    cin >> x;

    for (int i = 0; i <= x; i++)
    {
        for (int j = 0; j < x - i; j++)
        {
            cout << "  ";//2 space
        }
        for (int j = 0; j < i + 1; j++)
        {
            cout << ncr(i, j)<<"   ";//3 space
        }
        cout << endl;
    }
}