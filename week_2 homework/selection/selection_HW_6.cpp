#include<iostream>
using namespace std ;

int main()
{
    int N = 0 ; // the comparable number 2<= N <=10
    
    while(N < 2 || N > 10 )
    {
     cout << "Enter the comparable number 2<= N <=10 \n" ;
     cin >> N ;
     if(N < 2 || N > 10 )
       cout << "enter a number from 2 to 10!! \n";
    }

    int nums[N] ;
    int biggest = 0 ; // variable for the biggest value


    cout << "Enter " << N <<  "values \n" ;
    for(int i = 0 ; i< N ; i++)
    {
        cin >> nums[i] ;
    }

    for(int j =0 ; j <= N ; j++)
    {
        if(nums[j] > biggest)
           biggest = nums[j] ;
    }

    cout << "The biggest value is " << biggest << "\n" ;

    return 0;
}