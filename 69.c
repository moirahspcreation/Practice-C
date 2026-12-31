#include <stdio.h>
int main(){
  int i=4, *j, **k;
  j=&i;
  k=&j;

  printf("Value i %d",i);
  printf("Addres i %p", &i);
  printf("Address i %p", j);
  printf("Add of i %p", *k);
}