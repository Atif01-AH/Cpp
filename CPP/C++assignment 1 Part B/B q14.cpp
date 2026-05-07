//Write a C++ program to compute the quotient and remainder of two integers.
#include<iostream>
using namespace std;
int main(){
    int divisor,quotient,dividend,remainder;
    cout<<"Enter dividend : ";
    cin>>dividend;
    cout<<"Enter divisor : ";
    cin>>divisor;
    quotient = dividend/divisor;
    remainder = dividend%divisor;
    cout<<"Quotient is "<<quotient;
    cout<<"\nRemainder is "<<remainder;
    return 0;
}
