#include <iostream>
using namespace std;
int change(int brr[]) // recieved array
{
    brr[0] = 9;
}
int main()
{
    int arr[] = {4, 8, 6, 2, 9, 5, 4};
    int b = sizeof(arr) / 4;
    for (int i = 0; i < b; i++)
    {
        cout << arr[i] << endl;
    }
    cout << endl;
    change(arr); // passing array to function

    for (int i = 0; i < b; i++)
    {
        cout << arr[i] << endl;
    }
    int sum = 0;
    // sum of all elements of array
    for (int i = 0; i < b; i++)
    {
        // sum = sum+arr[i];
        sum += arr[i];
    }
    cout << endl;
    cout << sum << endl;
}