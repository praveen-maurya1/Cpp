#include <iostream>

using namespace std;
int main()
{
    // int x;
    // cin >> x;
    // if (x / 2 == 0 && x != 1)
    // {
    //     cout << "This is an even Number" << endl;
    // }
    // // if (x%2 == 0)
    // // {
    // //     cout <<"This is an even Number"<< endl;
    // // }
    // else
    // {
    //     cout << "This is an odd Number" << endl;
    // }

    int sp, cp;
    cout << "Enter cost price :" << endl;
    cin >> cp;
    cout << "Enter selling price :" << endl;
    cin >> sp;
    if (cp < sp)
    {
        cout << "profit :" << sp - cp << endl;
    }
    else if (cp > sp)
    {
        cout << "loss : " << cp - sp << endl;
    }

    else
    {
        cout << "no profit no loss" << endl;
    }

    // int a;
    // cout << "Enter a number : " << endl;
    // cin >> a;
    // if (a > 99 and a < 1000)
    // {
    //     cout << "This is a three digit number!" << endl;
    // }
    // else
    // {
    //     cout << "This is not  three digit number!" << endl;
    // }
    return 0;
}