//1.Write a program to check whether a number is positive or negative.
#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter a number: ";
    cin>>num;



    if(num>0){
        cout<<"the number is positive.";
    }
    else if(num<0){
        cout<<"the number is negative. ";
    }

    else if(num==0){
        cout<<"number is zero";
    }
    else{
        cout<<"invalid input.";
    }



}
