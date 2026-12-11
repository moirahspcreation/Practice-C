#include <stdio.h>
int main(){
  int i,n;

  for(i=1; i<=20; i++){
    if(i==5){
      continue;
    }

    if(i==12){
      break;
    }

    printf("%d\n",i);
  }
}