#include <iostream>
using namespace std;
// recursion--->fuction calling itself
int fact(int a)
{
    if (a == 0 || a == 1)
    {
        return 1; // Base case: factorial of 0 or 1 is 1
        /*
        Is function me koi base case nahi hai. Iska matlab:

        fact(5) → 5 * fact(4)

        fact(4) → 4 * fact(3)

        ...

        fact(1) → 1 * fact(0)

        fact(0) → 0 * fact(-1)

        fact(-1) → ...

        Yeh chalta rahega jab tak stack overflow na ho jaye, kyunki kabhi ruk nahi raha.
        */
    }
    return a * fact(a - 1); // Recursive call
}

int main()
{
    cout << fact(5) << endl;
}