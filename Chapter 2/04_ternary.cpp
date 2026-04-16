#include <iostream>

using namespace std;
int main()
{
    int a;
    cout << "enter a :" << endl;
    cin >> a;
    // (condition) ? if ture : if false ;
    (a % 2 == 0) ? cout << "even" : cout << "odd";

    return 0;
}