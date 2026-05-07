//Write a program to convert a character into its corresponding ASCII value using type casting.
#include<iostream>
using namespace std;
int main(){
    char ch;
    int ASCII;
    cout<<"Enter a character : ";
    cin>>ch;
    ASCII = (int)ch;
    cout<<"ASCII value is "<<ASCII;
    return 0;
}
