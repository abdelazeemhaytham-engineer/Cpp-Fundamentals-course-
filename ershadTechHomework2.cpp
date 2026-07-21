#include<iostream>

using namespace std ;

//homework 1 7/3/2026

int main(){
    //declare variables 
    float num1,num2 ; 
    int user_choice = 1;

    while (user_choice != 2){
     cout << "This is a simple program that do mathematical operations for you \n";
     cout << "----------MENU---------- \n";
     cout << "please enter the number of your choice \n";
     cout << "1. Operate two numbers \n" ;
     cout << "2. Exit program \n" ;
     cin  >> user_choice ;
     
     switch(user_choice){
     
        case 1:
        

         cout << "Please enter the first number\n" ; 
         cin >> num1 ;

         cout << "Please enter the second number\n" ; 
         cin >> num2 ;

        //print the sum
         cout << num1 << " + "<< num2 <<" = "<< num1 + num2 << "\n" ;
    
        //print the difference
         cout << num1 << " - "<< num2 <<" = "<< num1 - num2 << "\n" ;

        //print the product
         cout << num1 << " * "<< num2 <<" = "<< num1 * num2 << "\n";

        //print the division result 
         if (num2 == 0){
            cout << "Math Error! Dividing over zero!!!\n" ;
         }else{
            cout << num1 << " / "<< num2 <<"= "<< num1 / num2  << "\n";
         }
        break ;

        case 2:
         cout << "Exited program successfully \n";
         break ;
        

        default:
        cout << "please enter a valid choice \n " ;
        break;
     }
    }
    return 0;
}