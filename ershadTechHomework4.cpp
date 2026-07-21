#include<iostream>

using namespace std ;

int main(){
    const int SIZE = 8 ;
    int sumeven = 0 ;
    int sumodd = 0 ;

    int num[SIZE] ;
    cout << "Please enter 8 integers\n" ;
    
    for(int i = 0 ;  i < SIZE ; i++ ){
    cin >> num[i] ; 

    }

    for(int j = 0 ; j  < SIZE ; j+=2 ){

    sumodd += num[j] ;
    }

    for(int count = 1 ; count  < SIZE ; count +=2 ){

    sumeven += num[count] ;
    }

    cout << "the sum of numbers in even places is " << sumeven << "\n" ;
    cout << "the sum of numbers in odd places is " << sumodd << "\n" ;
    
 return 0 ;
}