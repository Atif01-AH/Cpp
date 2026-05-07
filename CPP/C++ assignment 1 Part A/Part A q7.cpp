//Write a program to convert temperature from Celsius to Fahren-
//heit 𝐹 = ( 9/5 × 𝐶) + 32
#include<iostream>
using namespace std;
int main(){
    float celsius,fahrenheit;
    cout<<"Enter the temperature in celsius : ";
    cin>>celsius;
    fahrenheit = (9/5 * celsius) + 32;
    cout<<"Temperature in fahrenheit : "<<fahrenheit;
    return 0;
}
