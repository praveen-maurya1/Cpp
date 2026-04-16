#include <iostream>
using namespace std;

int main()
{
    int x = 145;
    int *ptr = &x;
    cout << *ptr << endl;
    cout << ptr << endl;//value of ptr --> address of x
    
    *ptr = 500;
    
    cout << *ptr << endl;
    
    // pointer by pointer
    
    int** a = &ptr;
    cout << a << endl;//value of a -->address of ptr
    cout << *a << endl;//value of ptr --> address of x

}