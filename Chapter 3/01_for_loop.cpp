#include <iostream>
using namespace std;
int main()
{
    /*
     for (intialization; condition; increment/decrement)
    {
        //code
    }
    */

    // increment
    /*
        for (int i = 0; i < 10; i++)
    {
        cout << "I'm Don" << endl;
    }
    */

    // decrement
    /*
    for (int i = 8; i; i--) //i; → condition (this means while(i != 0), because non-zero is treated as true)
    {
        cout << i << endl;
    }
    */

    for (int i=0;i<=100;i++){
        if(i%2==0){
            cout<<i<<endl;
        }
    }

    /*
    //only using for loop print 0 to 100 even numbers
    //50 times loop chla
    for (int i=0;i<=100;i=i+2){
        cout<<i<<endl;
    }
    */

    /*
    for (int i = 0; i < 10; i++)
    {
        cout <<19*(i+1)<< endl;
        
    }
     
    */
}
