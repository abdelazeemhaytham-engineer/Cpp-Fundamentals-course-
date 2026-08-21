#include<iostream>
using namespace std ;
                   /*THE SUM OF THE LAST THREE DIGIS*/

int main()
{
    int num ;
    int LD  ; //last digit 
    int SLD ; // second last digit or digit before last
    int TLD ; // third digit from the end
    int FLD ; // fourth digit from the end

    cout << "Enter a number \n";
    cin >> num ;

    if(num >= 1000)
    {
    LD = num%10 ;
    SLD = (num%100 - LD)/10 ;
    TLD = (num%1000 - num%100)/100 ;
    FLD = (num%10000 - num%1000)/1000 ;

    cout << " The fourth number from the right side " ;
    cout << (FLD) << "\n" ;
    } 
    else  
    {
    cout << "0" ; 
    } 

    return 0;
}