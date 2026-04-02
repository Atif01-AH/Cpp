//7.Write a program in c++ to diplay the multiplication table of a given number.
#include<iostream>
using namespace std;
int main(){
    int num,i,multiplication;
    cout<<"Enter any number: ";
    cin>>num;
    for(i=1;i<=10;i=i+1){
    multiplication=num*i;
    cout<<multiplication<<endl;
    }

}
