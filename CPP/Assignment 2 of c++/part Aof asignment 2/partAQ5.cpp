//5.Write a program to check whether a person is eligible  to vote.
#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"enter your age: ";
    cin>>age;
    if(age>=18)
    {
        cout<<"This person is eligible to vote.";
    }
    else
    {
        cout<<"This person is  not eligible to vote.";
    }
}
