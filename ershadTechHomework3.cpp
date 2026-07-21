#include<iostream>
#include<string>
using namespace std ; 

struct student{
 string  student_name;
 float math_grade;
 int ID;
};

// student name, ID and maths grade program 3/7/2026


int main(){

    //declare the variables:
    student s1;
    student s2;
    float avg ;
    int i = 1; // user choice loop 

     while (i!= 2){
     cout << "Hello this program collects and displays the data of two students \n";
     cout << "----------MENU---------- \n";
     cout << "please enter the number of your choice \n";
     cout << "1. Enter 2 new students \n" ;
     cout << "2. Exit program \n" ;
     cin  >> i ;

      switch(i){
     
        case 1:

cout << "\n what is student 1 name ?\n";
cin >> s1.student_name ;

cout << "what is srudent 1 ID ?\n";
cin >> s1.math_grade ;

cout << "what is student 1 math grade ?\n";
cin >> s1.math_grade ;


cout << "\n what is student 2 name ?\n";
cin >> s2.student_name;

cout << "what is srudent 2 ID ?\n";
cin >> s2.ID ;

cout << "what is student 2 math grade ?\n";
cin >> s2.math_grade ;

cout << s1.student_name << " with ID " <<  s1.ID <<  "got grade: " <<  s1.math_grade << "\n" ;
cout << s2.student_name << " with ID " <<  s2.ID <<  "got grade: " <<  s2.math_grade << "\n" ;

avg = (s1.math_grade + s2.math_grade)/2 ;
cout << "Average grade is " << avg << "\n";
break ; 


        case 2:
         cout << "Exited program successfully \n";
         break ;
        

        default:
        cout << "please enter a valid choice \n " ;
        break;

}
     }
return 0; 
}