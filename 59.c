#include <stdio.h>
int main(){
  int a,b,option;

  printf("Enter the first no.--");
  scanf("%d", &a);

  printf("Enter the second no.--");
  scanf("%d", &b);

  printf("Enter your choice 1=add and 2=minus");
  scanf("%d", &option);

  switch(option){
    case 1:
    printf("The sum %d", a+b);
    break;

    case 2:
    printf("The minus is %d", a-b);
    break;


  }
}