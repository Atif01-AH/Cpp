//3.Write a program to check whether a given number is divisible.
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    if(n%5==0){
        cout<<"it is divisible by 5.";
    }
    else {
        cout<<"It is not divisible by 5.";
    }
}
