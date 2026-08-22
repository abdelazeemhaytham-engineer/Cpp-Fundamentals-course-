#include<iostream>

using namespace std ; 

int main()
{
    //declare the variables
    const int size = 5; 
    double sum , avg ; // avg : average
    float  num[size] ;

    //Get the five numbers 
    cout << "please enter the five numbers  \n";
    for(int i = 0 ; i < size ; i++)
    {
        cin >> num[i] ; 
    }

    for (int j = 0 ; j < size ; j++ )
    {
     sum += num[j]; 
    }

    avg = sum/size ;

    cout << "The average of the numbers is  " << avg << "\n" ;

   double temp =  (num[0] + num[1] + num[2])/(num[3] + num[4]);
   // temp is a temporary variable to store the result of the operation
   cout << "The sum of the first three numbers divided over the sum of the last 2 numbers is ";
   cout << temp << "\n";

   double temp2 = ((num[0] + num[1] + num[2])/3) / ((num[3] + num[4])/2);
   // temp is a temporary variable to store the result of the  second operation
   cout << "The average of the first three numbers divided over the average of the last 2 numbers is ";
   cout << temp2 << "\n";

    return 0;
}