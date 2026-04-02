//6.Write a program to check whether a character is a vowel or consonant.
#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter a character: ";
    cin>>ch;
    ch=tolower(ch);

    if(ch=='a'|| ch=='e'|| ch=='i'||ch=='o'||ch=='u'){
        cout<<"This is vowel.";
    }
    else if(ch >='a'&&  ch <='z'){
        cout<<"This is consonant.";
    }
    else{
        cout<<"This is not a character";
    }
}
