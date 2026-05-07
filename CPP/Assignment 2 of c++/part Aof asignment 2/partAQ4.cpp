//4.Write a program to find the greater of two numbers.
#include<iostream>
using namespace std;
int main(){
    int num1,num2;
    cout<<"Enter the first number: ";
    cin>>num1;
    cout<<"Enter the second number: ";
    cin>>num2;
    if(num1>num2){
        cout<<num1<<"is greater.";
    }
    else if(num1==num2){
        cout<<"Both are equal.";
    }
    else{
        cout<<num2<<"is greater.";
    }
}
