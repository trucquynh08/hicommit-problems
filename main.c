#include <stdio.h>

int main() {
  int k;
  long long T;
  int A=1678, B=1734, C=2014, D=2536, E=2834, F=2927;
  scanf("%d",&k);

  if(k<=50){
    T=k*A;
  }
  else if(k<=100){
    T=50*A + (k-50)*B;
  }
  else if(k<=200){
    T=50*A + 50*B + (k-100)*C;
  }
  else if(k<=300){
    T=50*A + 50*B + 100*C +(k-200)*D;
  }
  else if(k<=400){
    T=50*A + 50*B + 100*C + 100*D + (k-300)*E;
  }
  else{
    T=50*A + 50*B + 100*C + 100*D + 100*E + (k-400)*F;
  }

  printf("%lld",T);


  return 0;
}