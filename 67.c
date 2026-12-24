#include <stdio.h>
int main(){
  int a=5;

  printf("Value of a is %d",a);
  printf("\nAddress of a is %p",&a);
  printf("\n Value of a is %d", *(&a));
}