#include <iostream>
using namespace std;
int main()
{
    // Pyramid by Stars
    int x, y;
    cout << "Enter a number: ";
    cin >> x;
    for (int i = 0; i < x; i++)
    {
        // Print spaces

        for (int j = 0; j < x - i; j++)
        {
            cout << " ";
        }

        // Print stars

        for (int j = 0; j < 2 * i + 1; j++)
        {
            cout << "*";
        }
        cout << "\n";
    }
}