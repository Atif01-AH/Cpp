//2.Write a program to check whether a number is even or odd.
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    if(n%2==0){
        cout<<"it is even number.";
    }
    else {
        cout<<"It is odd number.";
    }
}
