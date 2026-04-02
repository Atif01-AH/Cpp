//Write a program to check whether a given number is palindrome using a loop.
#include<iostream>
using namespace std;
int main(){
         int num,revers=0,last,x;
        cout<<"Enter the number:  ";
        cin>>num;
         x=num;

    while(num!=0){
       last=num%10;
       revers=revers*10+last;
       num=num/10;

    }
       if(x==revers){
        cout<<"this is palindrome";
       }
       else{
        cout<<"This is not palindrome number.";
       }
}
