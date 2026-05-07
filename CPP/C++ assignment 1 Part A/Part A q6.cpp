//Write a program to calculate the area of a rectangle using length
//and breadth.
#include<iostream>
using namespace std;
int main(){
    int length,breadth,area;
    cout<<"Enter the length : ";
    cin>>length;
    cout<<"Enter the breadth : ";
    cin>>breadth;
    area = length*breadth;
    cout<<"Area of a rectangle is : "<<area;
    return 0;
}
