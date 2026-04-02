//Write a program to determine whether a triangle is equilatoral, isosceles or scelence using nested if statement.
#include<iostream>
using namespace std;
int main(){
    int a ,b,c;
    cout<<"Enter the angle of a: ";
    cin>>a;
    cout<<"Enter the angle of b: ";
    cin>>b;
    cout<<"Enter the angle of c: ";
    cin>>c;

    if(a==b){
            if(b==c){
     cout<<"equilatoral";
   }
   }
    else if(a==b||b==c||c==a){
   cout<<"isos";
  }
   else{
      cout<<"scalenc";
   }

  }


