//1.write a program to find the largest of three numbers using else if ladder.
#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter the first number or A: ";
    cin>>a;
    cout<<"Enter the second number or B: ";
    cin>>b;
    cout<<"Enter the third number or C: ";
    cin>>c;

    if(a>b && a>c){
        cout<<"first number is largest: "<<a;
    }
    else if(b>a && b>c){
        cout<<"second number is largest: "<<b;
    }
    else if(c>a && c>b){
        cout<<"third number is largest: "<<c;
    }
     else if(a==b && b==c && a==c){
        cout<<"All number are equal";
    }
    else if(a==b){
        cout<<"first and second number is same and largest.";
    }
    else if(a==c){
        cout<<"first and third number is same and largest.";
    }
    else if(b==c){
        cout<<"second and three number is same and largest.";
    }
    else{
        cout<<"invalid";
    }

}



