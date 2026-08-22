#include<iostream>
using namespace std ;

int main()
{
    //declare variables
    const int size = 3 ;
    
    int num[size] ;

    cout << "Enter three numbers \n" ;
    for(int i = 0 ; i<size ; i++ )
    {
      cin >> num[i] ;
    }

    int big = num[0] ; //biggest number
    
    for(int j = 0 ; j < 2 ; j++ )
    {
        int y = j+1 ; // y is a counter variable
        if( num[j] < num[y])
             big = num[y] ;
    }
    if(big < 100)
       cout << "The biggest number is " << big << "\n" ;
    else
       cout << -1  << "\n" ;

    return 0;
}