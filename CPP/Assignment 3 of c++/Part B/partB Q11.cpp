//write a program to display all prime number between 1 and 100 using nested loop.

#include<iostream>
using namespace std;
int main(){
    int n,i,j,sum;

    for(i=1;i<=500;i=i+1){
            sum=0;
            for(j=1;j<=i/2;j=j+1){
                    if(i%j==0){
                            sum=sum+j;
                        continue;
                    }

            }
                   if(i==sum){
                     cout<<"perfect number is ="<<i<<endl;
                   }

            }

    }


