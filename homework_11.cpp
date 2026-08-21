#include<iostream>
using namespace std ;
                   /*THE SUM OF THE LAST THREE DIGIS*/

int main()
{
    int num ;
    int LD ; //last digit 
    int SLD ; // second last digit or digit before last
    int TLD ; // third digit from the end

    cout << "Enter a number \n";
    cin >> num ;

    LD = num%10 ;
    SLD = (num%100 - LD)/10 ;
    TLD = (num%1000 - num%100)/100 ;

    cout << "The sum of the last three digits is " ;
    cout << (LD + SLD + TLD) << "\n" ;

    return 0;
}