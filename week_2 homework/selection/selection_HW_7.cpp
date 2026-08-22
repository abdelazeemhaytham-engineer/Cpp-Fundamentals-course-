#include<iostream>
using namespace std ;
                   /* The intervals program */

int main()
{
    //declare variables
    double X ,s1 , e1, s2 ,e2 , s3 , e3 ;
    int count = 0 ;

    cout << "Enter the number X \n" ;
    cin >> X ;

    cout << "Enter the intervals \n " ;
    cin >> s1  >> e1 >>  s2 >> e2 >> s3 >> e3 ;

    if(X>=s1 && X <= e1)
       count++ ;

    if(X>=s2 && X <= e2)
       count++ ;

    if(X>=s3 && X <= e3)
       count++ ;

    cout << X << "is part of " << count << " intervals \n" ;
    return 0;
}