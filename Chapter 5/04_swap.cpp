#include <iostream>
using namespace std;
int main()
{
    int x = 2, y = 5;
    cout << x << " " << y << endl;
    // int temp = x;
    // x = y;
    // y = temp;

    // swap without using temp

    x = x + y;
    y = x - y;
    x = x - y;
    cout << x << " " << y << endl;
}