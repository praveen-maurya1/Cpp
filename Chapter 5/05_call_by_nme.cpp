#include <iostream>
using namespace std;
void swap(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
}

// call by value or name me x,y ki copy jayegi isiliye swap nhi hoga swaping ke liye call by reference kaam krega
int main()
{
    int x = 5, y = 12;
    cout << x << " " << y << endl;
    swap(x, y);
    cout << x << " " << y << endl;
}