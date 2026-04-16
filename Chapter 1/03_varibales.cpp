#include<iostream>
using namespace std;
int main (){
    int x;
    x = 4;
    cout <<x<< endl;
    float y;
    y = 2.3;
    cout <<y<< endl;

    //arithmetic operations

    cout <<x+y<< endl;
    cout <<x*y<< endl;
    cout <<x/y<< endl;

    char z, v;
    // z = 'r','g'; The line z = 'r','g'; doesn't assign both 'r' and 'g' to z.In C++, the comma operator evaluates both expressions, but only returns the last one.
    z = 'k';
    v = 'h';
    cout <<z<< endl;
    
    cout <<v<< endl;

}