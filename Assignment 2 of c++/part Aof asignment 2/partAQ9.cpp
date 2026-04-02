//Write a program to check whether a number is positive ,negative or zero.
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
        cout<<"the number is zero.";
    }
    //giving result is zero because of ascii table.
    else {
        cout<<"Invalid input.";
    }
}
