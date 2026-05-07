//write a program to check whether a given number is a  a prime number using a loop.
#include<iostream>
using namespace std;
int main(){
    int n,i;
    cout<<"Enter a number: ";
    cin>>n;

        //Applying loop

    for(i=2;i<=n/2;i=i+1){       //loop runs half of the number you get
        if(n%i==0){              //number is divisible by i
            cout<<" not prime number.";
            return 0;            // We use this Because program should be over. whenever this condition is wrong it does not work.

        }
    }
            cout<<" prime number.";   // When if statement is wrong then this line should be executed.

}

        /*WRONG APPROACH
        if(n/i==realnum  && n%realnum==0 && n%2!=0 && n%3!=0 && n%5!=0 )
        {
                cout<<"It is  prime number:" <<n<<"\n";
                }
                else{
                cout<<"Not prime"<<n;
           }*/
