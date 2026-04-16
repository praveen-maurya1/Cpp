#include <iostream>

using namespace std;
int main()
{
    int a;
    cout << "Enter Your Percent :" << endl;
    cin >> a;
    if (a <= 100 && a >= 0)
    {
        if (a >= 81 && a <= 100)
        {
            cout << "Very Good" << endl;
        }
        else if (a >= 61 && a <= 80)
        {
            cout << "Good" << endl;
        }
        else if (a >= 41 && a <= 60)
        {
            cout << "Average" << endl;
        }
        else
        {
            cout << "Fail" << endl;
        }
    }
    else
    {
        cout << "Please insert the percent 0 to 100!" << endl;
    }
    return 0;
}