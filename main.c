#include <stdio.h>

int main() {
  int n, souoc=0,i=1 ;

  if(n>1){
    for(i=1;i<=n;i++){
      if(n%i==0){
        souoc++;
      }
    }
    if(n%1==0){
      souoc=souoc+1;
    }
    if(souoc==2){
      printf("YES");
    }
    else{
      printf("NO");
    }
  }
  else{
    printf("NO");
  }
  
  return 0;
}