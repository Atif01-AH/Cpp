//Write a program to check a character in an uppercase letter, lowercase letter, digit, or special character.
#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"enter a character.";
    cin>>ch;

    if(ch >= 'A'&& ch <= 'Z'){
        cout<<"this is uppercase letter.";
    }
    else if(ch>='a'&& ch<='z'){
        cout<<"this is lowercase letter.";
    }
    else if(ch>='0'&& ch<='9'){
        cout<<"this is Digit.";
    }
    else{
        cout<<"this is special character";
    }


}

