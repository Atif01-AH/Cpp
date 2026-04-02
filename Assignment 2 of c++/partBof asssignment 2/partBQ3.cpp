//3.Write a program to find the largest of three number using nested if statements.
#include<iostream>
using namespace std;
int main(){
     int num1,num2,num3;
    cout<<"Enter the first number or A: ";
    cin>>num1;
    cout<<"Enter the second number or B: ";
    cin>>num2;
    cout<<"Enter the third number or C: ";
    cin>>num3;

    if(num1>num2 && num1>num3){
        cout<<"first number is largest: "<<num1;
    }
    if(num2>num1 && num2>num3){
        cout<<"second number is largest: "<<num2;
    }
    if(num3>num1 && num3>num2){
        cout<<"third number is largest: "<<num3;
    }
    if(num1==num2 && num2==num3 && num1==num3){
        cout<<"All number are equal";
    }
    if(num1==num2){
        cout<<"first and second number is same and largest.";
    }
    if(num1==num3){
        cout<<"first and third number is same and largest.";
    }
    if(num2==num3){
        cout<<"second and three number is same and largest.";
    }
    else{
        cout<<"invalid";
    }

}

