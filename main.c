#include <stdio.h>


int main() {

  int n, S=0;
  scanf("%d",&n);
  while(n>=0){
    n=n%10;
    S++;
    n=n/10;
  }
  printf("%d",S);


  
  return 0;
}