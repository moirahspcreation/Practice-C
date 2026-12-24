#include <stdio.h>
int main(){
  int i=3;
  int *j;

  j=&i;

  printf("Value of i is--%d", i);
  printf("\nAddress of i is %p", &i);
  printf("\nAddress of i is %p\n",j);
  printf("Value of i is %d", *j);
}