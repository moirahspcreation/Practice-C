#include <stdio.h>

int add(int n){
  if(n==0){
    return 0;
  }

  return n+add(n-1);
}

int main(){
  
  int ans;

  ans=add(5);

  printf("Addition is %d", ans);
}