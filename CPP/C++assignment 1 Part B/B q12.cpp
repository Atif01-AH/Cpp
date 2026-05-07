//Write a program to calculate the area and circumference of a circle using the following formulae: Area of Circle = 𝜋𝑟2  Circumference of Circle = 2𝜋𝑟
#include<iostream>
using namespace std;
int main(){
    float pi = 3.14;
    float radius,area,circumference;
    cout<<"Enter radius of circle : ";
    cin>>radius;
    area = pi*radius*radius;
    circumference = 2*pi*radius;
    cout<<"Area of circle : "<<area;
    cout<<"\nCircumference of circle : "<<circumference;
    return 0;
}
