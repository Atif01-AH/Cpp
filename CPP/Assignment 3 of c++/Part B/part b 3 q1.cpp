// palindrome.
#include<iostream>
using namespace std;
int main (){
    int num,x,y,z,l,pal;

    cout<<"Enter number  : ";
    cin>>num;

    x=num%10;
    y=num/10;
    z=y%10;
    l=y/10;

    pal=x*100+z*10+l*1;

    if(num==pal){
        cout<<"Palindrome ";
        }

      else{
                cout<<"Not palindrome " ;}



}
