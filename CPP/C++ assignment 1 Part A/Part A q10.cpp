//Write a program to perform addition, subtraction, multiplication,and division of two numbers
#include<iostream>
using namespace std;
int main(){
    float a,b,addition,subtraction,multiplication,division;
    cout<<"Enter 1st number : ";
    cin>>a;
    cout<<"Enter 2nd number : ";
    cin>>b;
    addition = a + b;
    subtraction = a - b;
    multiplication = a * b;
    division = a/b;
    cout<<"Addition of two numbers are : "<<addition;
    cout<<"\nSubtraction of two numbers are : "<<subtraction;
    cout<<"\nMultiplication of two numbers are : "<<multiplication;
    cout<<"\nDivision of two numbers are : "<<division;
    return 0;
}
