#include <stdio.h>

int main() {
  int n, soam=0, soduong=0, so0=0; 
  scanf("%d\t",&n);

  if(n>0){
    soduong++;
  }
  else if(n<0){
    soam++;
  }
  else{
    so0++;
  }

  printf("%d\t%d\t%d",soduong,soam,so0);
  return 0;
}