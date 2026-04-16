#include <iostream>
using namespace std;

int main()
{
    int arr[] = {5, 6, 8, 4, 2, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    // int b[n];
    // for (int i = 0; i < n; i++)
    // {
    //     b[i] = arr[n - 1 - i];
    //     cout << b[i] << " ";
    // }

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    // reverse using swapping

    int i = 0;
    int j = n - 1;
    while (i < j)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}