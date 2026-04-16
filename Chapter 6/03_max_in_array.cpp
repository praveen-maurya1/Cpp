#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int arr[] = {5, 6, 8, 4, 52, 3, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    int mx = INT_MIN;
    int mn = INT_MAX;

    // int mx = INT8_MIN;
    // int mn = INT8_MAX;

    /*
    INT8_MIN and INT8_MAX sirf 8-bit integers ke liye hote hain (range: -128 to 127),

    jabki aapka array normal int (usually 32-bit) use kar raha hai.

    ⚠️ Isliye agar aapka array ka number >127 ya < -128 hai (jaise 52), to comparison galat hoga.
    */

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > mx)
            mx = arr[i];
    }

    cout << mx << endl;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] < mn)
            mn = arr[i];
    }

    cout << mn << endl;
}