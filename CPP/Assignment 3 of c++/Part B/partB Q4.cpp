// Write a program to generate the fibonacci series up to n terms using a loop.
#include<iostream>
using namespace std;
int main(){
    int n, a=0,b=1,i,next;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<a<<endl;
    cout<<b<<endl;

    for(i=0;i<n;i=i+1){

        next= a+b;
        a=b;
        b=next;
        cout<<next<<endl;
    }

}
/*always intailize from 0 and 1. and fabonacii series the add  next numbers
     ex:-   like 5= 0+1=1 ; 1+1=2;1+2=3; 2+3=5 ;  3+5=8;
        the fabonacci series of 5 is 0112358
        */
