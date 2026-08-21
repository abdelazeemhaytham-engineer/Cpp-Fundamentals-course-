#include<iostream>
using namespace std ;

int main()
{
    int A,B ;

    cout <<" Enter the first  number \n" ;
    cin >> A ;

    cout <<" Enter the second  number \n" ;
    cin >> B ;

    if(A%2 != 0 &&  B%2 != 0)
         cout << A*B << "\n" ;
    else if(A%2 == 0 &&  B%2 == 0)
       cout << A/B << "\n" ;
    else if(A%2 != 0 &&  B%2 == 0)
       cout << A+B << "\n" ;
    else if(A%2 == 0 &&  B%2 != 0)
       cout << A-B << "\n" ;
    return 0;
}