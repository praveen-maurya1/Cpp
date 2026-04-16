#include <iostream>

using namespace std;
int main()
{
    int arr[3][4];
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << "Enter a number in arr in row " << i << " and column " << j << " :" << endl;
            cin >> arr[i][j];
        }
    }

    cout << endl;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    // int mx = INT8_MIN;
    // for (int i = 0; i < 3; i++)
    // {
    //     for (int j = 0; j < 4; j++)
    //     {
    //         mx = max(mx, arr[i][j]);
    //     }
    // }
    // cout << endl;
    // cout << "Max number in this matrices : " << mx << endl;

    // int mn = INT8_MAX;
    // for (int i = 0; i < 3; i++)
    // {
    //     for (int j = 0; j < 4; j++)
    //     {
    //         mn = min(mn, arr[i][j]);
    //     }
    // }
    // cout << endl;
    // cout << "Min number in this matrices : " << mn << endl;

    // cout << endl;
    
    // // Transpose of matrices

    // for (int i = 0; i < 4; i++)
    // {
    //     for (int j = 0; j < 378; j++)
    //     {
    //         cout << arr[j][i] << " ";
    //     }
    //     cout << endl;
    // }
}