//Write a program to swap two numbers using a third variable.
#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter 1st number : ";
    cin>>a;
    cout<<"Enter 2nd number : ";
    cin>>b;
    c=a;
    a=b;
    b=c;
    cout<<"After swapping the numbers : ";
    cout<<"\nFirst number = "<<a;
    cout<<"\nSecond number = "<<b;
    return 0;
}

