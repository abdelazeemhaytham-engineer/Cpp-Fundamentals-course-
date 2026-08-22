#include<iostream>
using namespace std;
                        //IS EVEN? PROGRAM
int main()
{
    int num ;
    cout << "enter a number \n" ;
    cin >> num ;
    
    // Is even using %2
    if(num%2 == 0){
        cout << "The number is even \n";
    }else {
        cout << "The number is odd \n";
    }

    // Is even using /2 
    if(num - (num/2)*2 == 0){
        cout << "The number is even \n";
    }else {
        cout << "The number is odd \n";
    }

    //Is even using %10
    int LD = num%10 ; // LD is last digit in the number 
    if(LD==0 || LD==2 || LD==4|| LD==6 || LD==8){
        cout << "The number is even \n";
    }else {
        cout << "The number is odd \n";
    }



    //getchar();
    return 0;
}