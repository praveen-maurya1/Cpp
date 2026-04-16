#include <iostream>
using namespace std;
// arrays

int main()
{
    int arr[5]; // declaration
    // arr[0] = 54;
    // arr[1] = 88;
    // arr[2] = 96;
    // arr[3] = 22;
    // arr[4] = 69;

    // int arr[5]={54,88,96,22,69};//declaration  +  initialisation

    for (int i = 0; i < 5; i++)
    {
        cout << "Enter a Number :" << endl;
        cin >> arr[i];
    }
    // cout<<arr[0];
    cout << endl;

    for (int i = 0; i < 5; i++)
     {
        cout << arr[i] << endl;
    }
}