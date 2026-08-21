#include<iostream>
using namespace std ;

int main()
{
    int days , months , years ;

    cout << "Enter the whole number of days in peron's age \n ";
    cin >> days ;

    years = days/360 ;
    months = days/30 ;

    cout << "Total years: " << years << "\n" ;
    cout << "Total months: " << months << "\n" ;
    cout << "Remaining days: " << (days % 30 ) << "\n" ;
    
    return 0;
}