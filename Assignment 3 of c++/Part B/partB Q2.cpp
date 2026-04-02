//Write a program to check whether the given number is armstrong number using a loop.
#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int num=1,counts=0,la,x,sum=0,power,y;
    cout<<"enter a number: ";
    cin>>num;
    x=num;
    y=num;

    while(num!=0){
     num=num%10;
     counts=counts+num;
     num=num/10;
     cout<<"Total number is= "<<counts<<endl;
   }
   while(x!=0){
    la=x%10;
    power=pow(la,counts);
    sum=sum+power;
    x=x/10;

   }
   cout<<"sum of entered number is: "<<sum<<endl;
   if(y==sum){
    cout<<"Armstrong number.";
   }
   else{
   cout<<"Not armstrong number.";
   }
}
