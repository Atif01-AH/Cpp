//write a program to display all prime number between 1 and 100 using nested loop.

#include<iostream>
using namespace std;
int main(){
    int n,i,j;

    for(i=0;i<=100;i=i+1){              // Loop over numbers from 0 to 100
            for(j=2;j<=i;j=j+1){        // Check divisibility from 2 up to i
                    if(i%j==0){          // If i is divisible by j
                        break;           // Stop the loop
                    }
            }
                   if(i==j){              // if number is prime then it will be used  direct without hitting break
                     cout<<j<<endl;
                   }
            }

    }

