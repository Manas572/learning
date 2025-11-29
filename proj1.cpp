#include <stdio.h>
using namespace std; 
int main(){
int marks1, sum;
int marks2 , percentage;
int marks3;
int marks4;
int marks5;
printf( "marks obtained in 1 st subject" );
 scanf ("%d" , &marks1);
printf( "marks obtained in 2 nd subject" );
 scanf ("%d" , &marks2);
printf( "marks obtained in 3 rd subject" );
 scanf ("%d" , &marks3);
printf( "marks obtained in 4 th subject" );
 scanf ("%d" , &marks4);
 printf( "marks obtained in 5 th subject" );
 scanf ("%d" , &marks5);
 sum = marks1+ marks4 + marks2 + marks3 +marks5;
percentage = (sum *100)/500;
printf((percentage >60) ? "1 st divison" : "not 1 st divison");  

return 0;
}