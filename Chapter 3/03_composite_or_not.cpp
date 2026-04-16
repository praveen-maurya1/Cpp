#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter n : ";
    cin >> n;
    bool flag = true; // true means prime
    if (n > 1)
    {
        for (int i = 2; i <= n / 2; i++)
        {
            if (n % i == 0)
            {
                flag = false; // false means composite
                break;        // to get out the loop
            }
        }
        if (flag == true)
            cout << "Prime";
        else
            cout << "Composite";
    }
    else
    {
        cout << "Please Aur bda dalo na!" << endl;
    }
}