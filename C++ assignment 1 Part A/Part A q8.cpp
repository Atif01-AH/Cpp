//Write a program to calculate the simple interest using principal,
//rate, and time, using the formula:
#include<iostream>
using namespace std;
int main(){
    float principal,time,rate,SI;
    cout<<"Enter the principal : ";
    cin>>principal;
    cout<<"Enter the rate : ";
    cin>>rate;
    cout<<"Enter the time : ";
    cin>>time;
    SI = (principal*rate*time)/100;
    cout<<"Simple intrest is : "<<SI;
    return 0;
}
