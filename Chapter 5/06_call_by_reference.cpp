#include <iostream>
using namespace std;

void swap(int *, int *); // function prototype


void swap(int *a, int *b)
{
    int temp = *a; // x ki value ko temp me daala
    *a = *b;       // x me y ki value daali
    *b = temp;     // y me x ki purani value daali (jo temp me thi)
}
// call by refence me swaping hoti h
int main()
{
    int x = 5, y = 12;
    cout << x << " " << y << endl;

    swap(&x, &y);
    cout << x << " " << y << endl;
}

/*
#include <iostream>
using namespace std;
void swap(int& a, int& b)
{
    int temp = a;
    a = b;
    b = temp;
}
// call by refence me swaping hoti h
int main()
{
    int x = 5, y = 12;
    cout << x << " " << y << endl;

    swap(x, y);
    cout << x << " " << y << endl;
}
*/
