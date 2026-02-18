//Write a program to calculate the average of three numbers entered by the user.
#include<iostream>
using namespace std ;
int main(){
    float a,b,c,Average;
    cout<<"Enter 1st number : ";
    cin>>a;
    cout<<"Enter 2nd number : ";
    cin>>b;
    cout<<"Enter 3rd number : ";
    cin>>c;
    Average = (a+b+c)/3;
    cout<<"Average of three numbers are : "<<Average;
    return 0;
}
