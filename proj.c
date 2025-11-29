#include <stdio.h>
void swap(int *a,int *b){
int t;
t = *a;
*a = *b;
*b = t;

}
int main (){
  int a,b;
  printf("Enter value of a");
  scanf("%d",&a);
  printf("Enter value of b");
  scanf("%d",&b);
  printf("\n %d", a);
  printf("\n %d", b);
  swap( &a,&b);
  printf("\n %d", a);
  printf("\n %d", b);
  return 0;

}