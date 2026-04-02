//Write a program to implement a simple calculator using the switch statement.
#include<iostream>
using namespace std;
int main(){
    int num1,num2,value;
    char calculator;
    cout<<"Enter value of num1:  " ;
    cin>>num1;
    cout<<"Enter a operator";
    cin>> calculator;
    cout<<"Enter the value of num2: " ;
    cin>> num2;
    switch(calculator){
        case'+' :{
            value= num1+num2;
            cout<<"Addition = "<<value;
            break ;
       }
        case'-' :{
            value= num1-num2;
            cout<<"Substraction= "<<value;
            break ;
       }
        case'*' :{
            value= num1*num2;
            cout<<"Multiplication ="<<value;
            break ;
        }
          case'/' :{
            value= num1/num2;
            cout<<"Division= "<<value;
            break ;
        }
          default :
          cout<<"Invaild operator";

}
}
