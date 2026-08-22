#include<iostream>
using namespace std ;

int main()
{   const int size = 9 ;
    int nums[size] ;
    int biggest = 0 ; // variable for the biggest value

    cout << "Enter 10 values \n" ;
    for(int i = 0 ; i<= size ; i++)
    {
        cin >> nums[i] ;
    }

    for(int j =0 ; j <=size ; j++)
    {
        if(nums[j] > biggest)
           biggest = nums[j] ;
    }

    cout << "The biggest value is " << biggest << "\n" ;

return 0;
}