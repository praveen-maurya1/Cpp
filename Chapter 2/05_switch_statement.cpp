#include<iostream>
using namespace std;
int main(){
    int n1;
    cout<<"Enter First Number :"<<endl;
    cin>>n1;
    char op;
    cout<<"Enter Operator :"<<endl;
    cin>>op;
    int n2;
    cout<<"Enter Second Number :"<<endl;
    cin>>n2;
    switch (op){
        case '+' :
        cout<<"Sum is : "<<n1+n2;
        break;
        case '-' :
        cout<<"Difference is : "<<n1-n2;
        break;
        case '*' :
        cout<<"Multiplication is : "<<n1*n2;
        break;
        case '/' :
        cout<<"Division is : "<<n1/n2;
        break;
        default:
        cout<<"Invalid Operator";
    }
}