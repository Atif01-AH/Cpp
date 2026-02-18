//Write a program to find the third angle of a triangle using the formula: Third Angle = 180◦ − (First Angle + Second Angle)
#include<iostream>
using namespace std;
int main(){
    int FirstAngle,SecondAngle,ThirdAngle;
    cout<<"Enter 1st angle : ";
    cin>>FirstAngle;
    cout<<"Enter 2nd angle : ";
    cin>>SecondAngle;
    ThirdAngle = 180-(FirstAngle+SecondAngle);
    cout<<"Third angle of a triangle is "<<ThirdAngle;
    return 0;
}
