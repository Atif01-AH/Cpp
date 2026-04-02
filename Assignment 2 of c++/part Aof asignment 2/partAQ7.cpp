//7.Write a program to display the name of the day  of the week using switch statement.
#include<iostream>
using namespace std;
int main(){
    int n,day;
    cout<<"enter a number between(1-7): ";
    cin>>day;

    switch(day){
        case 1 :
            cout<<"Sunday";
            break ;


        case 2 :
            cout<<"Monday";
            break ;


        case 3 :
            cout<<"tuesday";
            break ;



        case 4:
            cout<<"Wednesday";
            break ;


        case 5 :
            cout<<"Thursday";
            break ;


        case 6 :
            cout<<"Friday";
            break ;


        case 7 :
            cout<<"Saturday";
          break ;

    default:
        cout<<"Invalid day entered.";

}
}





