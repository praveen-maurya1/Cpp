#include <iostream>
using namespace std;
int main()
{

    //  square

    /*
     int x, y;
        cout << "Enter the number of rows :" << endl;
        cin >> x;
        cout << "Enter the number of colomn :" << endl;
        cin >> y;

        for (int i = 0; i < x; i++)
        {
            for (int j = 0; j < y; j++)
            {
                cout << "* ";
            }
            cout <<""<< endl;

        }
            */

    // right angel triangle seedha

    // int x;
    // cout << "Enter the number :" << endl;
    // cin >> x;

    // for (int i = 0; i < x; i++)
    // {
    //     for (int j = 0; j < i + 1; j++)
    //     {
    //         cout << "* ";
    //     }
    //     cout << "" << endl;
    // }

    // right angel triangle ulta

    // int x, y;
    // cout << "Enter the number :" << endl;
    // cin >> x;

    // for (int i = 0; i < x; i++)
    // {
    //     for (int j = i; j < x; j++)
    //     {
    //         cout << "* ";
    //     }
    //     cout << "" << endl;
    //    }
    /* iss pattern ke liye niche code likha hai
    1
    0 1
    1 0 1
    0 1 0 1
    */

    // int x;
    // cout << "Enter the number :" << endl;
    // cin >> x;

    // for (int i = 0; i < x; i++)
    // {
    //     for (int j = 0; j < i + 1; j++)
    //     {
    //         if ((i + j) % 2 == 0)
    //         {
    //             cout << "1 ";
    //         }
    //         else
    //         {
    //             cout << "0 ";
    //         }
    //     }
    //     cout << "" << endl;
    // }

    // + sign pattern printing

    int x;
    cout << "Enter the number :" << endl;
    cin >> x;
    int mid = x / 2;
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < x; j++)
        {
            if (i == mid || j == mid)
            {
                cout << "* ";
            }
            else
            {
                cout << "  ";
            }
        }
        cout << endl;
    }
}
