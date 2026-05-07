//7.Write a program to Reverse a given number  using while loop.
#include<iostream>
using namespace std;
int main(){
        int n,rev=0,last;
        cout<<"Enter the number:  ";
        cin>>n;

    while(n!=0){
       last=n%10;
       rev=rev*10+last;
       n=n/10;

    }
       cout<<"Reverse number of the given number is: "<<rev;



}
