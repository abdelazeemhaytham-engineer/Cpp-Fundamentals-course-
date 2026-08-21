#include<iostream>

using namespace std ;

int main()
{
    //declare variables 
    float num1 , num2 ;
    int NUM1 , NUM2 ;

    cout << "Enter the first number \n  " ;
    cin >> num1 ;
    NUM1 = num1 ;

    cout << "Enter the second number \n  " ;
    cin >> num2 ;
    NUM2 = num2 ;

    cout << "The decimal part of the division result is ";
    cout << ((num1/num2) - (NUM1/NUM2)) << "\n" ;

    return 0;
}