#include <stdio.h>
int main(){
  int a,b;
  char choice;

  printf("Enter two numbers with space");
  scanf("%d %d",&a, &b);

  printf("%d",a);
  printf("\n%d\n", b);

  printf("Now enter the choice from +, -, *, /");
  scanf(" %c", &choice);

  switch(choice){
    case '+':
    printf("%d", a+b);
    break;

    case '-':
    printf("%d", a-b);
    break;

    case '*':
    printf("%d", a*b);
    break;

    case '/':

    if(b==0){
      printf("a is not divisible by 0");
    }
    else{
      printf("%d", a/b);
    }

    default:
    printf("Invalid choice");
  }
}