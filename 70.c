#include <stdio.h>
void swap(int *a, int *b){
  int temp=*a;
  *a=*b;
  *b=temp;
  printf("After swap a= %d, b=%d\n", *a,*b);
}

int main(){
  int x=5, y=7;

  printf("Before swap a=%d, b=%d", x,y);

  swap(&x,&y);
}