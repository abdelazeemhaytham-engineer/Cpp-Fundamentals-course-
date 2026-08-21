#include<iostream>
using namespace std ;

int main()
{
    //declare variables
    const int size = 3 ;
    int temp ; //temporary variable
    int num[size] ;

    cout << "Enter three numbers \n" ;
    for(int i = 0 ; i<size ; i++ )
    {
      cin >> num[i] ;
    }
    
    for(int counter = 0 ; counter < size ; counter++)
    {
    for(int j = 0 ; j < size ; j++)
    {
      int x = j+1 ; // x is just a counter variable
        if(num[j]  > num[x])
         {
           temp = num[x] ;
           num[x] = num[j] ; 
           num[j] = temp ; 
         }
    }
  }

    cout << "The numbers in ascending order: \n" ;
    for(int count = 0 ; count <size ; count++ )    
    {
        cout << num[count] ;
        cout << "\n" ;
    }
    return 0;
}