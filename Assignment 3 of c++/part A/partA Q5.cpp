//5.Write a program to display the multiplication table of a given number using for loop.
#include<iostream>
using namespace std;
int main(){
    int n,mul,i;
    cout<<"Enter a number:  ";
    cin>>n;

   for(i=1;i<=10;i=i+1){
    mul=n*i;
    cout<<mul<<endl;
   }

}
