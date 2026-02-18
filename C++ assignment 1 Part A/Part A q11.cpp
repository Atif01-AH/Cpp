//Write a program to find the remainder of two integers using the modulus operator.
#include<iostream>
using namespace std;
int main(){
    int a,b,remainder;
    cout<<"Enter 1st number : ";
    cin>>a;
    cout<<"Enter 2nd number : ";
    cin>>b;
    remainder = a%b;
    cout<<"Remainder of two integers are : "<<remainder;
    return 0;

}
