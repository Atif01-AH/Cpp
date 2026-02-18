//Write a C++ program to evaluate the following expression using operator precedence and associativity rule and display the final result:
// Result = ((10 + 5) × 2 > 20) && (30 − 10 == 20)
#include<iostream>
using namespace std;
int main(){
    bool result;
    result = ((10+5)*2>20) && (30-10==20);
    cout<<"Result is "<<result;
    if(result==1){
        cout<<"\nTrue";
    }
    else{
        cout<<"False";
    }
    return 0;

}
