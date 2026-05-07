//Write a program to demonstrate explicit type casting by converting a float value into an integer and displaying both values.
#include<iostream>
using namespace std;
int main(){
    float a = 6.3;
    int b;
    b = (int)a;
    cout<<"Before converting to int : "<<a;
    cout<<"\nAfter converting to int : "<<b;
    return 0;
}
