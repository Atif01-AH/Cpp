//Write a program to find the sum of digits of a given number using a loop.
#include<iostream>
using namespace std;
int main(){
    int n,sum=0,i;
    cout<<"Enter a number: ";
    cin>>n;

    for(i=0;i<=n;i=i+1){
     sum=sum+i;
    }
      cout<<sum;
}
