#include <stdio.h>

int main() {
  int n, Socuoi=0,S=0;
  scanf("%d",&n);
  while(n>=0){
  Socuoi=n%10;
  S=S+Socuoi;
  }
  printf("%d",S);
  return 0;
}