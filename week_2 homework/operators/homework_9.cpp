#include<iostream>
using namespace std ;

int main()
{
 //declare variables 
 int num1 = -1 , num2 ;
  while( num1 < 0 || num2 < 0 ) {

   cout << "Enter the first number \n  " ;
    cin >> num1 ;

    cout << "Enter the second number \n  " ;
    cin >> num2 ;

    if(num1 < 0 || num2 < 0){
        cout << "please enter positive integers only !!\n" ;
    }
  }
  while(num1 > num2 )
  {
    num1 -=num2 ; 
  }
  cout << "The remainder of the division operation is " << num1 <<"\n";
  getchar(); // to keep the terminal open
  return 0;
}