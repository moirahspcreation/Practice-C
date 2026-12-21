#include <stdio.h>
int divide(int a, int b)
{
  int divide;

  if(b==0){
    printf("0 is not possible in denominator");
  }

  else{
    printf("a divide by b is -- %d", a/b);
  }

}

int main(){
  divide(4,2);
}