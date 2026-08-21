#include <iostream>
using namespace std ;

int main()
{
    //declare variables 
    int numB , numG , numT ;
    /*numB: number of boys
      numG: number of girls
      numT: number of teachers */
      
 //Get the number of boys     
cout << "Please enter the number of boys .." ;
cin >> numB ;

//Get the number of girls  
cout << "Please enter the number of girls .." ;
cin >> numB ;

//Get the number of teachers  
cout << "Please enter the number of teachers ..";
cin >> numB ;

cout << (numB > 25 ) << "\n";
cout << (numG <= 30) << "\n";
cout << (numB > 20 && numT > 2 || numG > 30 && numT > 4 ) << "\n";
cout << (numB < 60 || numG < 70) << "\n";
cout << !(numB >= 60 || numG >= 70) << "\n";
cout << (numB - numG == 10) << "\n";
cout << (numB - numG > 10 || numT > 5) << "\n";
cout << ((numB - numG == 10) || ( numG - numB == 15)) << "\n";

return 0;
}