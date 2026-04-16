#include <iostream>
using namespace std;
void greet()
{
    cout << "Good Morning" << endl;
    cout << "How are You!" << endl;
    return; // void function me return ki zrurat nhi hoti
}

int sum(int, int); // function prototype

int sum(int a, int b)
{
    int z = a + b;
    cout << "Sum of " << a << " and " << b << " is : " << z << endl;
    return 0;
}
int main()
{
    greet();
    int x, y;
    cout << "Enter 1st Num :" << endl;
    cin >> x;
    cout << "Enter 2nd Num :" << endl;
    cin >> y;
    sum(x, y);
}