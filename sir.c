#include<stdio.h>
 char selection;
int main(){
   do{ double principal, rate_of_int ,simple_int, time;
   
    printf("Enter Principal amount");
    scanf("%d", &principal);
    printf("Enter rate of interest");
     scanf("%d", &rate_of_int);
    printf("Enter time");
     scanf("%d", &time);
simple_int = (principal*rate_of_int *time)/100;
printf("%d", simple_int);
 printf("wanna calculate another simple interest? ");
        printf( "type y or n");
        scanf("%c",selection);
        }
while (selection == 'y');
return 0;
}