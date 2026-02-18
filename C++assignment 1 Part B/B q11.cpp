//Write a program to input marks of three subjects and calculate total and percentage.
#include<iostream>
using namespace std;
int main (){
    float m1,m2,m3,total,percentage;
    cout<<"Enter marks of 1st subject : ";
    cin>>m1;
    cout<<"Enter marks of 2nd subject : ";
    cin>>m2;
    cout<<"Enter marks of 3rd subject : ";
    cin>>m3;
    total = m1+m2+m3;
    percentage = (total/300)*100;
    cout<<"Total marks = "<<total;
    cout<<"\nPercentage is "<<percentage;
    return 0;
}
