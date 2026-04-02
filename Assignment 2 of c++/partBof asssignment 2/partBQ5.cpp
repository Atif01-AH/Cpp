//write a program to calculate electric bill based on unit compustion using else if ladder.
#include<iostream>
using namespace std;
int main(){
    float unit,bill;
    cout<<"enter the unit of elctricity in (kwh): " ;
    cin>>unit;

    if(unit>=50){
            bill= unit*1.50;
        cout<<"the bill is"<<bill;
    }

    if(unit<=50 && unit>=100){
            bill= unit*2.50;
        cout<<"the bill is"<<bill;
    }

    if( unit<=100&&unit>=200){
            bill= unit*4.00;
        cout<<"the bill is"<<bill;
    }

    if(unit>=50){
            bill= unit*6.00;
        cout<<"the bill is"<<bill;
    }


}
