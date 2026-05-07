//7.Write a program to print all even number between 1-50  using a for loop.
#include<iostream>
using namespace std;
int main(){
    int i;
    cout<<"Even number between 1-50 is:";
    for(i=1; i<=50; i=i+1){
        if (i%2==0){
            cout<<i<<endl;
        }
    }
}
