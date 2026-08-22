#include<iostream>
using namespace std ;

int main() 
{
    //declare variables 
    double x ; // x is the number to be compared to the other 5 numbers 
    int count1 = 0 , count2 = 0 ; /*count 1 for numbers<=x
                            count 2 for numbers >x */
    double n1 , n2 , n3 , n4 , n5 ; // the 5 numbers 

    cout << "Enter the comparable number x \n " ;
    cin >> x ;

    cout << "Enter 5 numbers \n" ;
    cin >> n1 >> n2 >> n3 >> n4 >> n5 ;

    if (n1 <= x )
       count1++ ;
    else 
       count2++ ; 

    if (n2 <= x )
       count1++ ;
    else 
       count2++ ; 
     
    if (n3 <= x )
       count1++ ;
    else 
       count2++ ; 
    
    if (n4 <= x )
       count1++ ;
    else 
       count2++ ; 
    
    if (n5 <= x )
       count1++ ;
    else 
       count2++ ; 
       
    cout << "numbers <=x : " << count1 << "\n" ;
    cout << "numbers >x : " << count2 << "\n" ;

       
    return 0;
}