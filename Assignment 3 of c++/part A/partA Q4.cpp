//4.Write a program to find the sum of first n natural number using a while loop.
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the N number:  ";
    cin>>n;

    int a=0,sum=0;
    while(a<=n){
        sum=sum+a;
        a=a+1;
    }
    cout<<"the sum of n number is: "<<sum;

}
